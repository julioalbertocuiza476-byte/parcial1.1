#pragma once

#include "CoreMinimal.h"
#include "Wall.h"
#include "FlickeringWall.generated.h"

UCLASS()
class SPACEGAME_API AFlickeringWall : public AWall
{
    GENERATED_BODY()

public:
    AFlickeringWall();

    virtual void BeginPlay() override;
    virtual void Tick(float DeltaTime) override;

    virtual void UpdateWallBehavior_Implementation(float DeltaTime) override;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "FlickeringWall")
    float FlickerInterval;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "FlickeringWall")
    float VisibleDuration;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "FlickeringWall")
    float HiddenDuration;

private:
    float FlickerTimer;
    bool bIsVisible;
};