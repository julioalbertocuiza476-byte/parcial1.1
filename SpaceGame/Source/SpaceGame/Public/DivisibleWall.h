#pragma once

#include "CoreMinimal.h"
#include "Wall.h"
#include "DivisibleWall.generated.h"

UCLASS()
class SPACEGAME_API ADivisibleWall : public AWall
{
    GENERATED_BODY()

public:
    ADivisibleWall();

    virtual void BeginPlay() override;
    virtual void Tick(float DeltaTime) override;

    virtual void UpdateWallBehavior_Implementation(float DeltaTime) override;
    virtual void OnWallDamaged(float DamageAmount) override;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "DivisibleWall")
    int32 MaxDivisions;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "DivisibleWall")
    float DamageThreshold;

private:
    int32 CurrentDivisions;
    void SplitWall();
};