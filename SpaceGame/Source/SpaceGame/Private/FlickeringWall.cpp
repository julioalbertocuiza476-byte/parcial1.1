#include "FlickeringWall.h"
#include "Components/StaticMeshComponent.h"
#include "Components/BoxComponent.h"

AFlickeringWall::AFlickeringWall()
    : FlickerInterval(2.0f), VisibleDuration(1.5f), HiddenDuration(0.5f), FlickerTimer(0.0f), bIsVisible(true)
{
    WallType = EWallType::Flickering;
    WallHealth = 120.0f;
}

void AFlickeringWall::BeginPlay()
{
    Super::BeginPlay();

    UMaterialInstanceDynamic* DynamicMaterial = WallMesh->CreateAndSetMaterialInstanceDynamic(0);
    if (DynamicMaterial)
    {
        DynamicMaterial->SetVectorParameterValue(FName("BaseColor"), FLinearColor::Blue);
    }

    UE_LOG(LogTemp, Warning, TEXT("FlickeringWall '%s' creada"), *GetName());
}

void AFlickeringWall::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);
}

void AFlickeringWall::UpdateWallBehavior_Implementation(float DeltaTime)
{
    FlickerTimer += DeltaTime;

    if (FlickerTimer >= FlickerInterval)
    {
        FlickerTimer = 0.0f;
        bIsVisible = !bIsVisible;

        WallMesh->SetVisibility(bIsVisible);
        CollisionBox->SetCollisionEnabled(bIsVisible ? ECC_WorldStatic : ECC_NoCollision);

        UE_LOG(LogTemp, Warning, TEXT("FlickeringWall '%s' ahora está: %s"),
               *GetName(), bIsVisible ? TEXT("Visible") : TEXT("Oculta"));
    }
}