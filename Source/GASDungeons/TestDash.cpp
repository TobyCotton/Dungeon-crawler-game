// Fill out your copyright notice in the Description page of Project Settings.


#include "TestDash.h"
#include "Abilities/Tasks/AbilityTask_ApplyRootMotionConstantForce.h"
#include "GameFramework/PawnMovementComponent.h"
#include "GameFramework/RootMotionSource.h"

UTestDash::UTestDash()
{
	AbilityTags.AddTag(FGameplayTag::RequestGameplayTag(FName("GameplayAbility.Movement.Dash")));
}

void UTestDash::ActivateAbility(const FGameplayAbilitySpecHandle Handle, const FGameplayAbilityActorInfo* ActorInfo,
                                const FGameplayAbilityActivationInfo ActivationInfo, const FGameplayEventData* TriggerEventData)
{
	Super::ActivateAbility(Handle, ActorInfo, ActivationInfo, TriggerEventData);
	AActor* usingActor = GetAvatarActorFromActorInfo();
	APawn* pawnFromActor = Cast<APawn>(usingActor);
	if (!IsValid(pawnFromActor))
	{
		return;
	}
	FVector directionForDash{FVector::ZeroVector};
	if (pawnFromActor->GetLastMovementInputVector().IsZero())
	{
		directionForDash = FVector::ForwardVector;
	}
	else
	{
		directionForDash = pawnFromActor->GetLastMovementInputVector();
	}
	UAbilityTask_ApplyRootMotionConstantForce* Task = UAbilityTask_ApplyRootMotionConstantForce::ApplyRootMotionConstantForce(
		this, 
		{}, 
		directionForDash, 
		2000.0f, 
		0.3f, 
		false, 
		{},
		ERootMotionFinishVelocityMode::ClampVelocity,
		FVector::ZeroVector,
		pawnFromActor->GetMovementComponent()->GetMaxSpeed(),
		false
	);
	K2_AddGameplayCue(FGameplayTag::RequestGameplayTag(FName("GameplayCue.Dash.Active")),{},true);
}

bool UTestDash::CanActivateAbility(const FGameplayAbilitySpecHandle Handle, const FGameplayAbilityActorInfo* ActorInfo,
	const FGameplayTagContainer* SourceTags, const FGameplayTagContainer* TargetTags,
	FGameplayTagContainer* OptionalRelevantTags) const
{
	return Super::CanActivateAbility(Handle, ActorInfo, SourceTags, TargetTags, OptionalRelevantTags);
}

void UTestDash::InputReleased(const FGameplayAbilitySpecHandle Handle, const FGameplayAbilityActorInfo* ActorInfo,
	const FGameplayAbilityActivationInfo ActivationInfo)
{
	Super::InputReleased(Handle, ActorInfo, ActivationInfo);
}

void UTestDash::CancelAbility(const FGameplayAbilitySpecHandle Handle, const FGameplayAbilityActorInfo* ActorInfo,
	const FGameplayAbilityActivationInfo ActivationInfo, bool bReplicateCancelAbility)
{
	Super::CancelAbility(Handle, ActorInfo, ActivationInfo, bReplicateCancelAbility);
}
