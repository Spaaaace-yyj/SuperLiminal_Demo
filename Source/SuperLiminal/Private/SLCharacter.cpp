// Fill out your copyright notice in the Description page of Project Settings.


#include "SLCharacter.h"

#include "Components/CapsuleComponent.h"
#include "Camera/CameraComponent.h"
#include "Blueprint/UserWidget.h"
#include "EnhancedInputComponent.h"
#include "EnhancedInputSubsystems.h"
#include "InputActionValue.h"
#include "DrawDebugHelpers.h"
#include "Components/PrimitiveComponent.h"

#include "Engine/OverlapResult.h"
#include "CollisionQueryParams.h"

#include "PerspectiveObject.h"


// Sets default values
ASLCharacter::ASLCharacter()
{
 	// Set this character to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

	//不使用角色mesh
	GetMesh()->SetVisibility(false);
	GetMesh()->SetCollisionEnabled(ECollisionEnabled::NoCollision);

	//创建第一人称相机
	FirstPersonCamera = CreateDefaultSubobject<UCameraComponent>(TEXT("FirstPersonCamera"));
	FirstPersonCamera->SetupAttachment(GetCapsuleComponent());
	FirstPersonCamera->SetRelativeLocation(FVector(0.0f, 0.0f, 64.0f));
	FirstPersonCamera->bUsePawnControlRotation = true;

	// 角色使用控制器旋转
	bUseControllerRotationYaw = true;
	bUseControllerRotationPitch = false;
	bUseControllerRotationRoll = false;

	GetCharacterMovement()->bOrientRotationToMovement = false;
	GetCharacterMovement()->MaxWalkSpeed = 500.0f;
	GetCharacterMovement()->JumpZVelocity = 500.0f;
}

// Called when the game starts or when spawned
void ASLCharacter::BeginPlay()
{
	Super::BeginPlay();
	
	APlayerController* PC = Cast<APlayerController>(GetController());

	if (!PC) {
		return;
	}

	if (UEnhancedInputLocalPlayerSubsystem* Subsystem =
		ULocalPlayer::GetSubsystem<UEnhancedInputLocalPlayerSubsystem>(PC->GetLocalPlayer())) {
		Subsystem->AddMappingContext(DefaultMappingContext, 0);
	}

	PC->bShowMouseCursor = false;
	PC->SetInputMode(FInputModeGameOnly());

	//UI初始化
	if (PlayerHUDClass)
	{
		PlayerHUD = CreateWidget<UUserWidget>(GetWorld(), PlayerHUDClass);
		if (PlayerHUD)
		{
			PlayerHUD->AddToViewport();
		}
	}
}

// Called every frame
void ASLCharacter::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	if (HeldObject) {
		UpdateHeldObject();
	}

}

// Called to bind functionality to input
void ASLCharacter::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);

	UEnhancedInputComponent* EnhancedInput =
		Cast<UEnhancedInputComponent>(PlayerInputComponent);

	if (!EnhancedInput)
	{
		return;
	}

	EnhancedInput->BindAction(MoveAction, ETriggerEvent::Triggered, this, &ASLCharacter::Move);
	EnhancedInput->BindAction(LookAction, ETriggerEvent::Triggered, this, &ASLCharacter::Look);

	EnhancedInput->BindAction(JumpAction, ETriggerEvent::Started, this, &ASLCharacter::StartJump);
	EnhancedInput->BindAction(JumpAction, ETriggerEvent::Completed, this, &ASLCharacter::StopJump);
	EnhancedInput->BindAction(InteractAction, ETriggerEvent::Started, this, &ASLCharacter::Interact);
	EnhancedInput->BindAction(MouseWheelAction, ETriggerEvent::Triggered, this, &ASLCharacter::MouseWheel);
}

void ASLCharacter::Move(const FInputActionValue& Value)
{
	const FVector2D MovementVector = Value.Get<FVector2D>();

	if (!Controller)
	{
		return;
	}

	const FRotator ControlRotation = Controller->GetControlRotation();
	const FRotator YawRotation(0.0f, ControlRotation.Yaw, 0.0f);

	const FVector ForwardDirection = FRotationMatrix(YawRotation).GetUnitAxis(EAxis::X);
	const FVector RightDirection = FRotationMatrix(YawRotation).GetUnitAxis(EAxis::Y);

	AddMovementInput(ForwardDirection, MovementVector.Y);
	AddMovementInput(RightDirection, MovementVector.X);
}

void ASLCharacter::Look(const FInputActionValue& Value)
{
	const FVector2D LookAxisVector = Value.Get<FVector2D>();

	AddControllerYawInput(LookAxisVector.X);
	AddControllerPitchInput(-LookAxisVector.Y);
}

void ASLCharacter::Interact() {
	if (HeldObject)
	{
		DropObject();
		return;
	}

	const FVector Start = FirstPersonCamera->GetComponentLocation();
	const FVector End = Start + FirstPersonCamera->GetForwardVector() * InteractDistance;

	FHitResult Hit;
	FCollisionQueryParams Params;
	Params.AddIgnoredActor(this);

	const bool bHit = GetWorld()->LineTraceSingleByChannel(
		Hit,
		Start,
		End,
		ECC_Visibility,
		Params
	);

	if (!bHit)
	{
		return;
	}

	APerspectiveObject* Obj = Cast<APerspectiveObject>(Hit.GetActor());
	if (!Obj)
	{
		return;
	}

	PickupObject(Obj, Hit);
	
}

void ASLCharacter::StartJump()
{
	Jump();
}

void ASLCharacter::StopJump()
{
	StopJumping();
}

void ASLCharacter::MouseWheel(const FInputActionValue& Value) {
	float WheelDelta = Value.Get<float>();
	
	HoldDistance += WheelDelta * 30.0f;
}

void ASLCharacter::PickupObject(APerspectiveObject* Obj, const FHitResult& Hit)
{
	if (!Obj)
	{
		return;
	}

	if (!Obj->bCanPerspectiveScale) {
		return;
	}

	Obj->SetHeld(true);

	HeldObject = Obj;

	HoldDistance = FVector::Distance(
		FirstPersonCamera->GetComponentLocation(),
		Obj->GetActorLocation()
	);

	PickUpDistance = HoldDistance;
	OriginScale = Obj->GetActorScale3D();

	const FQuat CameraQuat = FirstPersonCamera->GetComponentQuat();
	const FQuat ObjectQuat = Obj->GetActorQuat();

	HeldRelativeRotationQuat = CameraQuat.Inverse() * ObjectQuat;
}

void ASLCharacter::UpdateHeldObject()
{
	if (!HeldObject || !FirstPersonCamera)
	{
		return;
	}

	const FVector CameraLocation = FirstPersonCamera->GetComponentLocation();
	const FVector CameraForward = FirstPersonCamera->GetForwardVector();

	const float DesiredDistance =
		FMath::Clamp(HoldDistance, MinHoldDistance, MaxHoldDistance);

	const float ValidDistance =
		FindValidHoldDistance(MaxHoldDistance);

	const FVector TargetLocation =
		CameraLocation + CameraForward * ValidDistance;

	const FQuat TargetRotation =
		FirstPersonCamera->GetComponentQuat() * HeldRelativeRotationQuat;

	const float ScaleRatio = ValidDistance / PickUpDistance;
	const float ClampedRatio = FMath::Clamp(ScaleRatio, 0.1f, 100.0f);

	HeldObject->SetActorScale3D(OriginScale * ClampedRatio);

	FHitResult SweepHit;
	HeldObject->SetActorLocationAndRotation(
		TargetLocation,
		TargetRotation,
		false,
		&SweepHit
	);
}

void ASLCharacter::DropObject()
{
	HeldObject->SetHeld(false);
	HeldObject = nullptr;
}


float ASLCharacter::FindValidHoldDistance(float DesiredDistance)
{
	if (!HeldObject || !FirstPersonCamera)
	{
		return DesiredDistance;
	}

	UPrimitiveComponent* TestComp =
		Cast<UPrimitiveComponent>(HeldObject->GetRootComponent());

	if (!TestComp)
	{
		return DesiredDistance;
	}

	const FVector CameraLocation = FirstPersonCamera->GetComponentLocation();
	const FVector CameraForward = FirstPersonCamera->GetForwardVector();

	const FVector OldLocation = HeldObject->GetActorLocation();
	const FQuat OldRotation = HeldObject->GetActorQuat();
	const FVector OldScale = HeldObject->GetActorScale3D();

	const FQuat TargetRotation =
		FirstPersonCamera->GetComponentQuat() * HeldRelativeRotationQuat;

	float BestDistance = MinHoldDistance;

	FComponentQueryParams ComponentParams;
	ComponentParams.AddIgnoredActor(this);
	ComponentParams.AddIgnoredActor(HeldObject);

	FCollisionObjectQueryParams ObjectParams;
	ObjectParams.AddObjectTypesToQuery(ECC_WorldStatic);
	ObjectParams.AddObjectTypesToQuery(ECC_WorldDynamic);
	ObjectParams.AddObjectTypesToQuery(ECC_PhysicsBody);
	
	DistanceStep = (MaxHoldDistance - MinHoldDistance) / 200.0f;

	for (float D = MinHoldDistance; D <= DesiredDistance; D += DistanceStep)
	{
		float ScaleRatio = D / PickUpDistance;
		ScaleRatio *= 1.0f;
		const float ClampedRatio = FMath::Clamp(ScaleRatio, 0.1f, 100.0f);

		const FVector TestScale = OriginScale * ClampedRatio;
		const FVector TestLocation = CameraLocation + CameraForward * D;

		HeldObject->SetActorScale3D(TestScale);
		HeldObject->SetActorLocationAndRotation(TestLocation, TargetRotation, false);

		TArray<FOverlapResult> Overlaps;

		const bool bOverlap = GetWorld()->ComponentOverlapMulti(
			Overlaps,
			TestComp,
			TestLocation,
			TargetRotation,
			ComponentParams,
			ObjectParams
		);

		if (bOverlap)
		{
			break;
		}

		BestDistance = D;
	}

	HeldObject->SetActorLocationAndRotation(OldLocation, OldRotation, false);
	HeldObject->SetActorScale3D(OldScale);

	return FMath::Clamp(BestDistance, MinHoldDistance, MaxHoldDistance);
}