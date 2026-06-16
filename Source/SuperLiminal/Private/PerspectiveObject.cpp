// Fill out your copyright notice in the Description page of Project Settings.


#include "PerspectiveObject.h"

#include "Engine/StaticMesh.h"
#include "Rendering/PositionVertexBuffer.h"
#include "Components/StaticMeshComponent.h"
#include "StaticMeshResources.h"

namespace
{
    static float Cross2D(
        const FVector2D& O,
        const FVector2D& A,
        const FVector2D& B
    )
    {
        return (A.X - O.X) * (B.Y - O.Y)
            - (A.Y - O.Y) * (B.X - O.X);
    }
}

// Sets default values
APerspectiveObject::APerspectiveObject()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

	Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Mesh"));

	RootComponent = Mesh;

	Mesh->SetCollisionEnabled(ECollisionEnabled::QueryAndPhysics);
	Mesh->SetCollisionResponseToAllChannels(ECR_Block);
	Mesh->SetSimulatePhysics(true);
	Mesh->SetCollisionEnabled(ECollisionEnabled::QueryAndPhysics);
	Mesh->SetCollisionResponseToAllChannels(ECR_Block);

}

// Called when the game starts or when spawned
void APerspectiveObject::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void APerspectiveObject::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

float APerspectiveObject::GetExtentAlongDirection(const FVector& WorldDirection) const
{
	FVector Origin;
	FVector Extent;
	GetActorBounds(true, Origin, Extent);

	const FTransform ActorTransform = GetActorTransform();

	const FVector LocalX = ActorTransform.GetUnitAxis(EAxis::X);
	const FVector LocalY = ActorTransform.GetUnitAxis(EAxis::Y);
	const FVector LocalZ = ActorTransform.GetUnitAxis(EAxis::Z);

	const FVector Dir = WorldDirection.GetSafeNormal();

	return
		FMath::Abs(FVector::DotProduct(Dir, LocalX)) * Extent.X +
		FMath::Abs(FVector::DotProduct(Dir, LocalY)) * Extent.Y +
		FMath::Abs(FVector::DotProduct(Dir, LocalZ)) * Extent.Z;
}

float APerspectiveObject::GetSimpleCollisionRadius() const
{
	FVector Origin;
	FVector BoxExtent;

	GetActorBounds(true, Origin, BoxExtent);

	return BoxExtent.Size();
}

bool APerspectiveObject::GetMeshScreenBounds(
    APlayerController* PC,
    FVector2D& OutMin,
    FVector2D& OutMax
) const
{
    if (!PC || !Mesh || !Mesh->GetStaticMesh())
    {
        return false;
    }

    const UStaticMesh* StaticMesh = Mesh->GetStaticMesh();
    const FStaticMeshLODResources& LOD =
        StaticMesh->GetRenderData()->LODResources[0];

    //获取LODMesh的顶点缓冲
    const FPositionVertexBuffer& VertexBuffer =
        LOD.VertexBuffers.PositionVertexBuffer;

    if (VertexBuffer.GetNumVertices() == 0)
    {
        return false;
    }

    OutMin = FVector2D(FLT_MAX, FLT_MAX);
    OutMax = FVector2D(-FLT_MAX, -FLT_MAX);

    const FTransform MeshTransform = Mesh->GetComponentTransform();

    for (uint32 i = 0; i < VertexBuffer.GetNumVertices(); ++i)
    {
        const FVector LocalPos =
            FVector(VertexBuffer.VertexPosition(i));

        const FVector WorldPos =
            MeshTransform.TransformPosition(LocalPos);

        FVector2D ScreenPos;
        if (PC->ProjectWorldLocationToScreen(WorldPos, ScreenPos))
        {
            OutMin.X = FMath::Min(OutMin.X, ScreenPos.X);
            OutMin.Y = FMath::Min(OutMin.Y, ScreenPos.Y);
            OutMax.X = FMath::Max(OutMax.X, ScreenPos.X);
            OutMax.Y = FMath::Max(OutMax.Y, ScreenPos.Y);
        }
    }

    return true;
}

void APerspectiveObject::SetHeld(bool bHeld) {
    isHeld = true;
    if (bHeld) {
        Mesh->SetSimulatePhysics(false);
        Mesh->SetEnableGravity(false);
    }
    else {
        Mesh->SetEnableGravity(true);
        Mesh->SetSimulatePhysics(true);
    }
}