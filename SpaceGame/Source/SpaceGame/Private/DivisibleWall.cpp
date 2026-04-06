#include "DivisibleWall.h"
#include "Components/StaticMeshComponent.h"

ADivisibleWall::ADivisibleWall()
    : MaxDivisions(2), DamageThreshold(50.0f), CurrentDivisions(0)
{
    WallType = EWallType::Divisible;
    WallHealth = 200.0f;
}

void ADivisibleWall::BeginPlay()
{
    Super::BeginPlay();

    UMaterialInstanceDynamic* DynamicMaterial = WallMesh->CreateAndSetMaterialInstanceDynamic(0);
    if (DynamicMaterial)
    {
        DynamicMaterial->SetVectorParameterValue(FName("BaseColor"), FLinearColor::Red);
    }

    UE_LOG(LogTemp, Warning, TEXT("DivisibleWall '%s' creada"), *GetName());
}

void ADivisibleWall::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);
}

void ADivisibleWall::UpdateWallBehavior_Implementation(float DeltaTime)
{
    // Comportamiento adicional si es necesario
}

void ADivisibleWall::OnWallDamaged(float DamageAmount)
{
    WallHealth -= DamageAmount;

    if (WallHealth <= 0 && CurrentDivisions < MaxDivisions)
    {
        SplitWall();
    }
    else if (WallHealth <= 0)
    {
        DestroyWall();
    }
}

void ADivisibleWall::SplitWall()
{
    CurrentDivisions++;

    // Crear primer segmento
    ADivisibleWall* SegmentOne = GetWorld()->SpawnActor<ADivisibleWall>(
        ADivisibleWall::StaticClass(),
        GetActorLocation() + FVector(-150.0f, 0.0f, 0.0f),
        GetActorRotation()
    );
    if (SegmentOne)
    {
        SegmentOne->CurrentDivisions = CurrentDivisions;
        SegmentOne->WallHealth = 100.0f;
    }

    // Crear segundo segmento
    ADivisibleWall* SegmentTwo = GetWorld()->SpawnActor<ADivisibleWall>(
        ADivisibleWall::StaticClass(),
        GetActorLocation() + FVector(150.0f, 0.0f, 0.0f),
        GetActorRotation()
    );
    if (SegmentTwo)
    {
        SegmentTwo->CurrentDivisions = CurrentDivisions;
        SegmentTwo->WallHealth = 100.0f;
    }

    UE_LOG(LogTemp, Warning, TEXT("DivisibleWall '%s' se dividió en dos"), *GetName());
    DestroyWall();
}