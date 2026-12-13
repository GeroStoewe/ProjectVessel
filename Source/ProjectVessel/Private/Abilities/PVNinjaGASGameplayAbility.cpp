#include "Abilities/PVNinjaGASGameplayAbility.h"


UPVNinjaGASGameplayAbility::UPVNinjaGASGameplayAbility()
{
	ActivationOwnedTags.AddTag(FGameplayTag::RequestGameplayTag(FName("GameplayAbility.Active")));
}
