// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "GameFramework/CharacterMovementComponent.h"
#include "SLCharacter.generated.h"

class UCameraComponent;
class UInputMappingContext;
class UInputAction;
class UUserWidget;
class UPhysicsHandleComponent;

class APerspectiveObject;

struct FInputActionValue;

UCLASS()
class SUPERLIMINAL_API ASLCharacter : public ACharacter
{
	GENERATED_BODY()

public:
	// Sets default values for this character's properties
	ASLCharacter();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;
	virtual void SetupPlayerInputComponent(UInputComponent* PlayerInputComponent) override;

protected:
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Camera")
	UCameraComponent* FirstPersonCamera;

	//user input
	UPROPERTY(EditDefaultsOnly, Category = "Input")
	UInputMappingContext* DefaultMappingContext;

	UPROPERTY(EditDefaultsOnly, Category = "Input")
	UInputAction* MoveAction;

	UPROPERTY(EditDefaultsOnly, Category = "Input")
	UInputAction* LookAction;

	UPROPERTY(EditDefaultsOnly, Category = "Input")
	UInputAction* JumpAction;

	UPROPERTY(EditDefaultsOnly, Category = "Input")
	UInputAction* InteractAction;

	UPROPERTY(EditDefaultsOnly, Category = "Input")
	UInputAction* MouseWheelAction;

	//handle
	UPROPERTY()
	APerspectiveObject* HeldObject = nullptr;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Interaction")
	UPhysicsHandleComponent* PhysicsHandle;

	UPROPERTY(BlueprintReadOnly, Category = "Interaction")
	float HoldDistance = 500.0f;

	UPROPERTY(EditAnywhere, Category = "Interaction")
	float InteractDistance = 1200.0f;

	UPROPERTY(EditAnywhere, Category = "Interaction")
	float MaxHoldDistance = 1500.0f;

	UPROPERTY(EditAnywhere, Category = "Interaction")
	float MinHoldDistance = 50.0f;

	UPROPERTY(BlueprintReadOnly, Category = "Interaction")
	float DistanceStep = 10.0f;

	FQuat HeldRelativeRotationQuat;
	float PickUpDistance = 0.0f;
	FVector OriginScale;

	bool bSuccessHeld = false;

	//UI
	UPROPERTY(EditDefaultsOnly, Category = "UI")
	TSubclassOf<UUserWidget> PlayerHUDClass;

	UPROPERTY()
	UUserWidget* PlayerHUD;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

private:
	void PickupObject(APerspectiveObject* Obj, const FHitResult& Hit);
	void DropObject();
	void UpdateHeldObject();

	float FindValidHoldDistance(float DesiredDistance);
private:
	void Move(const FInputActionValue& Value);
	void Look(const FInputActionValue& Value);
	void StartJump();
	void StopJump();
	void Interact();
	void MouseWheel(const FInputActionValue& Value);

};
