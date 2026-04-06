#include "SpaceGameGameMode.h"
#include "Kismet/GameplayStatics.h"

ASpaceGameGameMode::ASpaceGameGameMode()
{
    PrimaryActorTick.bCanEverTick = true;
}

void ASpaceGameGameMode::BeginPlay()
{
    Super::BeginPlay();

    UE_LOG(LogTemp, Warning, TEXT("=== SPACE GAME INICIADO ==="));

    SpawnShips();
    SpawnMazeWalls();
    LogGameObjects();
}

void ASpaceGameGameMode::SpawnShips()
{
    // Crear nave jugador
    APlayerShip* PlayerShip = GetWorld()->SpawnActor<APlayerShip>(
        APlayerShip::StaticClass(),
        FVector(0.0f, 0.0f, 100.0f),
        FRotator::ZeroRotator
    );
    if (PlayerShip)
    {
        PlayerShip->SetActorLabel(TEXT("PlayerShip_01"));
        AllShips.Add(PlayerShip);
    }

    // Crear naves enemigas
    for (int32 i = 0; i < 3; ++i)
    {
        FVector SpawnLocation = FVector(500.0f + (i * 300.0f), 500.0f, 100.0f);

        AEnemyShip* EnemyShip = GetWorld()->SpawnActor<AEnemyShip>(
            AEnemyShip::StaticClass(),
            SpawnLocation,
            FRotator::ZeroRotator
        );

        if (EnemyShip)
        {
            FString EnemyLabel = FString::Printf(TEXT("EnemyShip_%02d"), i + 1);
            EnemyShip->SetActorLabel(*EnemyLabel);
            AllShips.Add(EnemyShip);
        }
    }

    // Crear navíos genéricos
    for (int32 i = 0; i < 2; ++i)
    {
        FVector SpawnLocation = FVector(-500.0f + (i * 300.0f), -500.0f, 100.0f);

        AShip* GenericShip = GetWorld()->SpawnActor<AShip>(
            AShip::StaticClass(),
            SpawnLocation,
            FRotator::ZeroRotator
        );

        if (GenericShip)
        {
            FString ShipLabel = FString::Printf(TEXT("GenericShip_%02d"), i + 1);
            GenericShip->SetActorLabel(*ShipLabel);
            AllShips.Add(GenericShip);
        }
    }
}

void ASpaceGameGameMode::SpawnMazeWalls()
{
    // Crear muros normales (perímetro)
    TArray<FVector> PerimeterPositions = {
        FVector(0.0f, 1500.0f, 50.0f),
        FVector(0.0f, -1500.0f, 50.0f),
        FVector(1500.0f, 0.0f, 50.0f),
        FVector(-1500.0f, 0.0f, 50.0f)
    };

    for (int32 i = 0; i < PerimeterPositions.Num(); ++i)
    {
        AWall* NormalWall = GetWorld()->SpawnActor<AWall>(
            AWall::StaticClass(),
            PerimeterPositions[i],
            FRotator::ZeroRotator
        );

        if (NormalWall)
        {
            FString WallLabel = FString::Printf(TEXT("NormalWall_%02d"), i + 1);
            NormalWall->SetActorLabel(*WallLabel);
            AllWalls.Add(NormalWall);
        }
    }

    // Crear muros desplazables
    for (int32 i = 0; i < 2; ++i)
    {
        FVector SpawnLocation = FVector(-300.0f + (i * 600.0f), 800.0f, 50.0f);

        ADisplaceableWall* DisplaceableWall = GetWorld()->SpawnActor<ADisplaceableWall>(
            ADisplaceableWall::StaticClass(),
            SpawnLocation,
            FRotator::ZeroRotator
        );

        if (DisplaceableWall)
        {
            FString WallLabel = FString::Printf(TEXT("DisplaceableWall_%02d"), i + 1);
            DisplaceableWall->SetActorLabel(*WallLabel);
            AllWalls.Add(DisplaceableWall);
        }
    }

    // Crear muros intermitentes
    for (int32 i = 0; i < 2; ++i)
    {
        FVector SpawnLocation = FVector(-300.0f + (i * 600.0f), -800.0f, 50.0f);

        AFlickeringWall* FlickeringWall = GetWorld()->SpawnActor<AFlickeringWall>(
            AFlickeringWall::StaticClass(),
            SpawnLocation,
            FRotator::ZeroRotator
        );

        if (FlickeringWall)
        {
            FString WallLabel = FString::Printf(TEXT("FlickeringWall_%02d"), i + 1);
            FlickeringWall->SetActorLabel(*WallLabel);
            AllWalls.Add(FlickeringWall);
        }
    }

    // Crear muros divisibles
    for (int32 i = 0; i < 2; ++i)
    {
        FVector SpawnLocation = FVector(-800.0f + (i * 1600.0f), 0.0f, 50.0f);

        ADivisibleWall* DivisibleWall = GetWorld()->SpawnActor<ADivisibleWall>(
            ADivisibleWall::StaticClass(),
            SpawnLocation,
            FRotator::ZeroRotator
        );

        if (DivisibleWall)
        {
            FString WallLabel = FString::Printf(TEXT("DivisibleWall_%02d"), i + 1);
            DivisibleWall->SetActorLabel(*WallLabel);
            AllWalls.Add(DivisibleWall);
        }
    }
}

void ASpaceGameGameMode::LogGameObjects()
{
    UE_LOG(LogTemp, Warning, TEXT("=== OBJETOS DEL JUEGO CREADOS ==="));

    UE_LOG(LogTemp, Warning, TEXT("Total de Naves: %d"), AllShips.Num());
    for (int32 i = 0; i < AllShips.Num(); ++i)
    {
        if (AllShips[i])
        {
            FString ShipType = AllShips[i]->IsA<APlayerShip>() ? TEXT("PlayerShip") :
                               AllShips[i]->IsA<AEnemyShip>() ? TEXT("EnemyShip") :
                               TEXT("GenericShip");

            UE_LOG(LogTemp, Warning, TEXT("[%d] %s - Tipo: %s - Ubicación: %s"),
                   i + 1, *AllShips[i]->GetActorLabel(), *ShipType,
                   *AllShips[i]->GetActorLocation().ToString());
        }
    }

    UE_LOG(LogTemp, Warning, TEXT("Total de Muros: %d"), AllWalls.Num());
    for (int32 i = 0; i < AllWalls.Num(); ++i)
    {
        if (AllWalls[i])
        {
            FString WallTypeStr;
            switch (AllWalls[i]->WallType)
            {
                case EWallType::Normal:
                    WallTypeStr = TEXT("Normal");
                    break;
                case EWallType::Displaceable:
                    WallTypeStr = TEXT("Desplazable");
                    break;
                case EWallType::Flickering:
                    WallTypeStr = TEXT("Intermitente");
                    break;
                case EWallType::Divisible:
                    WallTypeStr = TEXT("Divisible");
                    break;
            }

            UE_LOG(LogTemp, Warning, TEXT("[%d] %s - Tipo: %s - Ubicación: %s"),
                   i + 1, *AllWalls[i]->GetActorLabel(), *WallTypeStr,
                   *AllWalls[i]->GetActorLocation().ToString());
        }
    }

    UE_LOG(LogTemp, Warning, TEXT("=== FIN DE LA LISTA ==="));
}