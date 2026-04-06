#include "EnemyShip.h"
#include "Components/StaticMeshComponent.h"
#include "PlayerShip.h"
#include "Kismet/GameplayStatics.h"
#include "Kismet/KismetMathLibrary.h"

AEnemyShip::AEnemyShip()
    : DetectionRange(2000.0f), FireCooldown(1.0f), FireTimer(0.0f), TargetShip(nullptr)
{
    Speed = 400.0f;
    MaxHealth = 80.0f;
    CurrentHealth = 80.0f;

    static ConstructorHelpers::FObjectFinder<UStaticMesh> CubeMesh(
        TEXT("StaticMesh'/Engine/BasicShapes/Cube.Cube'")
    );

    if (CubeMesh.Succeeded())
    {
        MeshComponent->SetStaticMesh(CubeMesh.Object);
    }
}

void AEnemyShip::BeginPlay()
{
    Super::BeginPlay();
    UE_LOG(LogTemp, Warning, TEXT("EnemyShip '%s' creada"), *GetName());
}

void AEnemyShip::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);

    SearchForTarget();

    FireTimer += DeltaTime;
    if (FireTimer >= FireCooldown && TargetShip)
    {
        FireWeapon();
        FireTimer = 0.0f;
    }
}

void AEnemyShip::SearchForTarget()
{
    TArray<AActor*> FoundActors;
    UGameplayStatics::GetAllActorsOfClass(GetWorld(), APlayerShip::StaticClass(), FoundActors);

    if (FoundActors.Num() > 0)
    {
        float ClosestDistance = FLT_MAX;
        APlayerShip* ClosestTarget = nullptr;

        for (AActor* Actor : FoundActors)
        {
            if (APlayerShip* PlayerShip = Cast<APlayerShip>(Actor))
            {
                float Distance = FVector::Dist(GetActorLocation(), PlayerShip->GetActorLocation());
                if (Distance < ClosestDistance && Distance < DetectionRange)
                {
                    ClosestDistance = Distance;
                    ClosestTarget = PlayerShip;
                }
            }
        }

        TargetShip = ClosestTarget;
    }
}

void AEnemyShip::FireWeapon_Implementation()
{
    if (TargetShip)
    {
        UE_LOG(LogTemp, Warning, TEXT("EnemyShip disparó hacia objetivo"));
    }
}