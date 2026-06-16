// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "PerspectiveObject.generated.h"

UCLASS()
class SUPERLIMINAL_API APerspectiveObject : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	APerspectiveObject();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

protected:
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Object")
	UStaticMeshComponent* Mesh;

public:
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Perspective")
	bool bCanPerspectiveScale = true;

	UPROPERTY(BluePrintReadOnly, Category = "Perspective")
	bool isHeld = false;
public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

public:
	UFUNCTION(BlueprintCallable, Category = "Perspective")
	float GetSimpleCollisionRadius() const;

	UFUNCTION(BlueprintCallable, Category = "Perspective")
	float GetExtentAlongDirection(const FVector& WorldDirection) const;
	
	UFUNCTION(BlueprintCallable, Category = "Perspective")
	bool GetMeshScreenBounds(
		APlayerController* PC,
		FVector2D& OutMin,
		FVector2D& OutMax
	) const;

	void SetHeld(bool bHeld);
};
