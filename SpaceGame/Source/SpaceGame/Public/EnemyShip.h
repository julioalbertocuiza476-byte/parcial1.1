#pragma once

#include "CoreMinimal.h"
#include "Ship.h"
#include "EnemyShip.generated.h"

UCLASS()
class SPACEGAME_API AEnemyShip : public AShip
{
    GENERATED_BODY()

public:
    AEnemyShip();

    virtual void BeginPlay() override;
    virtual void Tick(float DeltaTime) override;

    virtual void FireWeapon_Implementation() override;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "EnemyShip")
    float DetectionRange;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "EnemyShip")
    float FireCooldown;

private:
    float FireTimer;
    class APlayerShip* TargetShip;
    void SearchForTarget();
};