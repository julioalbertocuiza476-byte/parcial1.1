#include "Ship.h"
#include "Components/StaticMeshComponent.h"
#include "Components/SphereComponent.h"
#include "Kismet/GameplayStatics.h"

AShip::AShip()
    : MaxHealth(100.0f), CurrentHealth(100.0f), Speed(500.0f), Shield(50.0f), bIsAlive(true)
{
    PrimaryActorTick.bCanEverTick = true;

    // Crear componentes
    CollisionComponent = CreateDefaultSubobject<USphereComponent>(TEXT("CollisionComponent"));
    CollisionComponent->SetSphereRadius(50.0f);
    RootComponent = CollisionComponent;

    MeshComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MeshComponent"));
    MeshComponent->SetupAttachment(CollisionComponent);

    // Cargar mesh por defecto
    static ConstructorHelpers::FObjectFinder<UStaticMesh> SphereMesh(
        TEXT("StaticMesh'/Engine/BasicShapes/Sphere.Sphere'")
    );

    if (SphereMesh.Succeeded())
    {
        MeshComponent->SetStaticMesh(SphereMesh.Object);
    }
}

void AShip::BeginPlay()
{
    Super::BeginPlay();
    CurrentHealth = MaxHealth;
}

void AShip::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);
}

void AShip::FireWeapon_Implementation()
{
    UE_LOG(LogTemp, Warning, TEXT("AShip::FireWeapon - Método base llamado"));
}

void AShip::TakeDamage(float DamageAmount)
{
    if (Shield > 0)
    {
        float ShieldReduction = FMath::Min(Shield, DamageAmount);
        Shield -= ShieldReduction;
        DamageAmount -= ShieldReduction;
    }

    if (DamageAmount > 0)
    {
        CurrentHealth -= DamageAmount;
        UE_LOG(LogTemp, Log, TEXT("Ship '%s' tomó %f daño. Salud actual: %f"),
               *GetName(), DamageAmount, CurrentHealth);

        if (CurrentHealth <= 0)
        {
            bIsAlive = false;
            Destroy();
        }
    }
}

float AShip::GetHealthPercentage() const
{
    return MaxHealth > 0 ? (CurrentHealth / MaxHealth) * 100.0f : 0.0f;
}