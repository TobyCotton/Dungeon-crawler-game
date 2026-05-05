// Fill out your copyright notice in the Description page of Project Settings.


#include "BaseAttributeSet.h"

#include "Net/UnrealNetwork.h"

UBaseAttributeSet::UBaseAttributeSet()
{
	m_Health=100.0f;
	m_maxHealth=100.0f;
	m_Stamina=100.0f;
	m_maxStamina=100.0f;
}

void UBaseAttributeSet::GetLifetimeReplicatedProps(TArray<class FLifetimeProperty>& OutLifetimeProps) const
{
	Super::GetLifetimeReplicatedProps(OutLifetimeProps);
	
	DOREPLIFETIME_CONDITION_NOTIFY(UBaseAttributeSet,m_Health,COND_None,REPNOTIFY_Always);
	DOREPLIFETIME_CONDITION_NOTIFY(UBaseAttributeSet,m_maxHealth,COND_None,REPNOTIFY_Always);
	DOREPLIFETIME_CONDITION_NOTIFY(UBaseAttributeSet,m_Stamina,COND_None,REPNOTIFY_Always);
	DOREPLIFETIME_CONDITION_NOTIFY(UBaseAttributeSet,m_maxStamina,COND_None,REPNOTIFY_Always);
}
