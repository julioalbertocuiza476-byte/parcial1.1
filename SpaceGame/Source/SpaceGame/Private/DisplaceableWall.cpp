#include "DisplaceableWall.h"
#include "Components/StaticMeshComponent.h"

ADisplaceableWall::ADisplaceableWall()
    : MovementSpeed(200.0f), MovementDistance(500.0f), ElapsedTime(0.0f), bMovingForward(true)
{
    WallType = EWallType::Displaceable;
    WallHealth = 150.0f;
}

void ADisplaceableWall::BeginPlay()
{
    Super::BeginPlay();
    StartPosition = GetActorLocation();
    EndPosition = StartPosition + FVector(MovementDistance, 0.0f, 0.0f);

    UMaterialInstanceDynamic* DynamicMaterial = WallMesh->CreateAndSetMaterialInstanceDynamic(0);
    if (DynamicMaterial)
    {
        DynamicMaterial->SetVectorParameterValue(FName("BaseColor"), FLinearColor::Yellow);
    }

    UE_LOG(LogTemp, Warning, TEXT("DisplaceableWall '%s' creada"), *GetName());
}

void ADisplaceableWall::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);
}

void ADisplaceableWall::UpdateWallBehavior_Implementation(float DeltaTime)
{
    ElapsedTime += DeltaTime;

    float TravelTime = MovementDistance / MovementSpeed;
    float NormalizedTime = FMath::Fmod(ElapsedTime, TravelTime * 2.0f) / TravelTime;

    FVector NewPosition;
    if (NormalizedTime <= 1.0f)
    {
        NewPosition = FMath::Lerp(StartPosition, EndPosition, NormalizedTime);
    }
    else
    {
        NewPosition = FMath::Lerp(EndPosition, StartPosition, NormalizedTime - 1.0f);
    }

    SetActorLocation(NewPosition);
}