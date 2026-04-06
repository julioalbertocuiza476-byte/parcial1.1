#include "Wall.h"
#include "Components/StaticMeshComponent.h"
#include "Components/BoxComponent.h"
#include "Materials/MaterialInstanceDynamic.h"

AWall::AWall() : WallType(EWallType::Normal), WallHealth(100.0f), bIsActive(true)
{
    PrimaryActorTick.bCanEverTick = true;

    CollisionBox = CreateDefaultSubobject<UBoxComponent>(TEXT("CollisionBox"));
    CollisionBox->SetBoxExtent(FVector(100.0f, 100.0f, 10.0f));
    RootComponent = CollisionBox;

    WallMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("WallMesh"));
    WallMesh->SetupAttachment(CollisionBox);

    static ConstructorHelpers::FObjectFinder<UStaticMesh> CubeMesh(
        TEXT("StaticMesh'/Engine/BasicShapes/Cube.Cube'")
    );

    if (CubeMesh.Succeeded())
    {
        WallMesh->SetStaticMesh(CubeMesh.Object);
    }
}

void AWall::BeginPlay()
{
    Super::BeginPlay();
    SetWallMaterial();
}

void AWall::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);
    UpdateWallBehavior(DeltaTime);
}

void AWall::UpdateWallBehavior_Implementation(float DeltaTime)
{
    // Implementación base vacía
}

void AWall::OnWallDamaged(float DamageAmount)
{
    WallHealth -= DamageAmount;

    if (WallHealth <= 0)
    {
        DestroyWall();
    }
}

void AWall::DestroyWall()
{
    bIsActive = false;
    Destroy();
}

void AWall::SetWallMaterial()
{
    UMaterialInstanceDynamic* DynamicMaterial = WallMesh->CreateAndSetMaterialInstanceDynamic(0);
    if (DynamicMaterial)
    {
        DynamicMaterial->SetVectorParameterValue(FName("BaseColor"), FLinearColor::Gray);
    }
}