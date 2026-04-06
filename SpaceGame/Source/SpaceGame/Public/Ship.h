#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Ship.generated.h"

UCLASS()
class SPACEGAME_API AShip : public AActor
{
    GENERATED_BODY()

public:
    AShip();

    virtual void BeginPlay() override;
    virtual void Tick(float DeltaTime) override;

    // Método virtual a ser sobrescrito
    UFUNCTION(BlueprintNativeEvent, BlueprintCallable, Category = "Ship")
    void FireWeapon();

    UFUNCTION(BlueprintCallable, Category = "Ship")
    void TakeDamage(float DamageAmount);

    UFUNCTION(BlueprintCallable, Category = "Ship")
    float GetHealthPercentage() const;

    // Getters públicos
    UFUNCTION(BlueprintCallable, Category = "Ship")
    float GetMaxHealth() const { return MaxHealth; }

    UFUNCTION(BlueprintCallable, Category = "Ship")
    float GetCurrentHealth() const { return CurrentHealth; }

    UFUNCTION(BlueprintCallable, Category = "Ship")
    float GetSpeed() const { return Speed; }

    UFUNCTION(BlueprintCallable, Category = "Ship")
    float GetShield() const { return Shield; }

    // Setters públicos
    UFUNCTION(BlueprintCallable, Category = "Ship")
    void SetMaxHealth(float NewMaxHealth) { MaxHealth = NewMaxHealth; }

    UFUNCTION(BlueprintCallable, Category = "Ship")
    void SetSpeed(float NewSpeed) { Speed = NewSpeed; }

    UFUNCTION(BlueprintCallable, Category = "Ship")
    void SetShield(float NewShield) { Shield = NewShield; }

protected:
    // Componentes
    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Components")
    class UStaticMeshComponent* MeshComponent;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Components")
    class USphereComponent* CollisionComponent;

private:
    // Atributos encapsulados
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Ship", meta = (AllowPrivateAccess = "true"))
    float MaxHealth;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Ship", meta = (AllowPrivateAccess = "true"))
    float CurrentHealth;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Ship", meta = (AllowPrivateAccess = "true"))
    float Speed;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Ship", meta = (AllowPrivateAccess = "true"))
    float Shield;

    // Variables privadas
    bool bIsAlive;
};