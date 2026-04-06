#pragma once

#include "CoreMinimal.h"
#include "Ship.h"
#include "PlayerShip.generated.h"

UCLASS()
class SPACEGAME_API APlayerShip : public AShip
{
    GENERATED_BODY()

public:
    APlayerShip();

    virtual void BeginPlay() override;
    virtual void Tick(float DeltaTime) override;

    // Sobrescribir método virtual
    virtual void FireWeapon_Implementation() override;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "PlayerShip")
    float FireRate;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "PlayerShip")
    float ProjectileSpeed;

private:
    float LastFireTime;
    void SpawnProjectile();
};