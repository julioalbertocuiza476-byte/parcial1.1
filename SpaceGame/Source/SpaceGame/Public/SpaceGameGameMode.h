#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "Ship.h"
#include "PlayerShip.h"
#include "EnemyShip.h"
#include "Wall.h"
#include "DisplaceableWall.h"
#include "FlickeringWall.h"
#include "DivisibleWall.h"
#include "SpaceGameGameMode.generated.h"

UCLASS()
class SPACEGAME_API ASpaceGameGameMode : public AGameModeBase
{
    GENERATED_BODY()

public:
    ASpaceGameGameMode();

    virtual void BeginPlay() override;

    UPROPERTY(BlueprintReadOnly, Category = "GameMode")
    TArray<AShip*> AllShips;

    UPROPERTY(BlueprintReadOnly, Category = "GameMode")
    TArray<AWall*> AllWalls;

private:
    void SpawnShips();
    void SpawnMazeWalls();
    void LogGameObjects();
};