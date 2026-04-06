#include "PlayerShip.h"
#include "Components/StaticMeshComponent.h"
#include "Kismet/GameplayStatics.h"

APlayerShip::APlayerShip() : FireRate(0.2f), ProjectileSpeed(1000.0f), LastFireTime(0.0f)
{
    Speed = 600.0f;
    MaxHealth = 150.0f;
    CurrentHealth = 150.0f;

    // Cambiar apariencia
    static ConstructorHelpers::FObjectFinder<UStaticMesh> PyramidMesh(
        TEXT("StaticMesh'/Engine/BasicShapes/Pyramid.Pyramid'")
    );

    if (PyramidMesh.Succeeded())
    {
        MeshComponent->SetStaticMesh(PyramidMesh.Object);
    }

    static ConstructorHelpers::FObjectFinder<UMaterial> PlayerMaterial(
        TEXT("Material'/Engine/BasicShapes/BasicShapeMaterial.BasicShapeMaterial'")
    );

    if (PlayerMaterial.Succeeded())
    {
        MeshComponent->SetMaterial(0, PlayerMaterial.Object);
    }
}

void APlayerShip::BeginPlay()
{
    Super::BeginPlay();
    UE_LOG(LogTemp, Warning, TEXT("PlayerShip '%s' creada"), *GetName());
}

void APlayerShip::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);
    LastFireTime += DeltaTime;
}

void APlayerShip::FireWeapon_Implementation()
{
    if (LastFireTime >= FireRate)
    {
        SpawnProjectile();
        LastFireTime = 0.0f;
        UE_LOG(LogTemp, Warning, TEXT("PlayerShip disparó proyectil"));
    }
}

void APlayerShip::SpawnProjectile()
{
    // Implementación de proyectil
}