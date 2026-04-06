#pragma once

#include "CoreMinimal.h"
#include "Wall.h"
#include "DisplaceableWall.generated.h"

UCLASS()
class SPACEGAME_API ADisplaceableWall : public AWall
{
    GENERATED_BODY()

public:
    ADisplaceableWall();

    virtual void BeginPlay() override;
    virtual void Tick(float DeltaTime) override;

    virtual void UpdateWallBehavior_Implementation(float DeltaTime) override;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "DisplaceableWall")
    FVector StartPosition;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "DisplaceableWall")
    FVector EndPosition;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "DisplaceableWall")
    float MovementSpeed;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "DisplaceableWall")
    float MovementDistance;

private:
    float ElapsedTime;
    bool bMovingForward;
};