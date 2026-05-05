// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "AbilitySystemInterface.h"
#include "AbilitySystemComponent.h"
#include "BaseCharacter.generated.h"

UCLASS()
class GASDUNGEONS_API ABaseCharacter : public ACharacter, public IAbilitySystemInterface
{
	GENERATED_BODY()

public:
	// Sets default values for this character's properties
	ABaseCharacter();

	//Ability System component
	UPROPERTY(VisibleAnywhere,BlueprintReadOnly, Category = "AbilitySystem")
	UAbilitySystemComponent* m_abilitySystemComponent;
	
	UPROPERTY(VisibleAnywhere,BlueprintReadOnly, Category = "AbilitySystem")
	class UBaseAttributeSet* m_baseAttributeSet;
protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;
	virtual void PossessedBy(AController* NewController) override;
	virtual void OnRep_PlayerState() override;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "AbilitySystem")
	EGameplayEffectReplicationMode m_replicationMode = EGameplayEffectReplicationMode::Mixed;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

	// Called to bind functionality to input
	virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;

	virtual  UAbilitySystemComponent* GetAbilitySystemComponent() const override;

};
