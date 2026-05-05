// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "AttributeSet.h"
#include "AbilitySystemComponent.h"
#include "BaseAttributeSet.generated.h"

#define ATTRIBUTE_ACCESSORS(ClassName, PropertyName) \
	GAMEPLAYATTRIBUTE_PROPERTY_GETTER(ClassName, PropertyName) \
	GAMEPLAYATTRIBUTE_VALUE_GETTER(PropertyName) \
	GAMEPLAYATTRIBUTE_VALUE_SETTER(PropertyName) \
	GAMEPLAYATTRIBUTE_VALUE_INITTER(PropertyName)
/**
 * 
 */
UCLASS()
class GASDUNGEONS_API UBaseAttributeSet : public UAttributeSet
{
	GENERATED_BODY()
public:
	
	UBaseAttributeSet();
	UPROPERTY(BlueprintReadOnly, Category = "Attributes",ReplicatedUsing=OnRep_Health)
	FGameplayAttributeData m_Health; //Player Health;
	ATTRIBUTE_ACCESSORS(UBaseAttributeSet, m_Health);
	UPROPERTY(BlueprintReadOnly, Category = "Attributes",ReplicatedUsing=OnRep_MaxHealth)
	FGameplayAttributeData m_maxHealth; //Player Max Health
	ATTRIBUTE_ACCESSORS(UBaseAttributeSet, m_maxHealth);
	UPROPERTY(BlueprintReadOnly, Category = "Attributes",ReplicatedUsing=OnRep_Stamina)
	FGameplayAttributeData m_Stamina; //Player Stamina;
	ATTRIBUTE_ACCESSORS(UBaseAttributeSet, m_Stamina);
	UPROPERTY(BlueprintReadOnly, Category = "Attributes",ReplicatedUsing=OnRep_MaxStamina)
	FGameplayAttributeData m_maxStamina; //Player Max Stamina
	ATTRIBUTE_ACCESSORS(UBaseAttributeSet, m_maxStamina);
	
	//Attribute Functions
	UFUNCTION()
	void OnRep_Health(FGameplayAttributeData& oldValue) const
	{
		GAMEPLAYATTRIBUTE_REPNOTIFY(UBaseAttributeSet,m_Health,oldValue);
	};
	UFUNCTION()
	void OnRep_MaxHealth(FGameplayAttributeData& oldValue) const
	{
		GAMEPLAYATTRIBUTE_REPNOTIFY(UBaseAttributeSet,m_maxHealth,oldValue);
	};
	UFUNCTION()
	void OnRep_Stamina(FGameplayAttributeData& oldValue) const
	{
		GAMEPLAYATTRIBUTE_REPNOTIFY(UBaseAttributeSet,m_Stamina,oldValue);
	};
	UFUNCTION()
	void OnRep_MaxStamina(FGameplayAttributeData& oldValue) const
	{
		GAMEPLAYATTRIBUTE_REPNOTIFY(UBaseAttributeSet,m_maxStamina,oldValue);
	};
	
	virtual void GetLifetimeReplicatedProps(TArray<class FLifetimeProperty>& OutLifetimeProps) const override;
};
