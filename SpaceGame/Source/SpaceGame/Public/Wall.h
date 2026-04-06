#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Wall.generated.h"

UENUM(BlueprintType)
enum class EWallType : uint8
{
    Normal UMETA(DisplayName = "Normal"),
    Displaceable UMETA(DisplayName = "Desplazable"),
    Flickering UMETA(DisplayName = "Intermitente"),
    Divisible UMETA(DisplayName = "Divisible")
};

UCLASS()
class SPACEGAME_API AWall : public AActor
{
    GENERATED_BODY()

public:
    AWall();

    virtual void BeginPlay() override;
    virtual void Tick(float DeltaTime) override;

    // Método virtual a ser sobrescrito
    UFUNCTION(BlueprintNativeEvent, BlueprintCallable, Category = "Wall")
    void UpdateWallBehavior(float DeltaTime);

    UFUNCTION(BlueprintCallable, Category = "Wall")
    virtual void OnWallDamaged(float DamageAmount);

    UFUNCTION(BlueprintCallable, Category = "Wall")
    virtual void DestroyWall();

    // Getters públicos
    UFUNCTION(BlueprintCallable, Category = "Wall")
    EWallType GetWallType() const { return WallType; }

    UFUNCTION(BlueprintCallable, Category = "Wall")
    float GetWallHealth() const { return WallHealth; }

    UFUNCTION(BlueprintCallable, Category = "Wall")
    bool IsActive() const { return bIsActive; }

    // Setters públicos
    UFUNCTION(BlueprintCallable, Category = "Wall")
    void SetWallHealth(float NewHealth) { WallHealth = NewHealth; }

    UFUNCTION(BlueprintCallable, Category = "Wall")
    void SetActive(bool bNewActive) { bIsActive = bNewActive; }

protected:
    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Components")
    class UStaticMeshComponent* WallMesh;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Components")
    class UBoxComponent* CollisionBox;

    virtual void SetWallMaterial();

private:
    // Atributos encapsulados
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Wall", meta = (AllowPrivateAccess = "true"))
    EWallType WallType;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Wall", meta = (AllowPrivateAccess = "true"))
    float WallHealth;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Wall", meta = (AllowPrivateAccess = "true"))
    bool bIsActive;
};