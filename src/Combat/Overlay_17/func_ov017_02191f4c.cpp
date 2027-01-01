#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" GameObject* GetPartyMemberBaseByIndex_0200ff1c(GameState* gameState, int index);
extern "C" void ApplyWingsAndHaloTint_ov017_021bdb78(int combatantIndex);
extern "C" void SetCombatantAlphaAndTint_ov017_02191e5c(int gameResources, int combatantIndex, short alphaScale, unsigned char value, unsigned short color);

extern "C" void StagePartyMemberTextures_ov017_0218f80c(int gameResources, int memberIndex);

// USA: RefreshCombatantTint_ov017_02191f4c
extern "C" ARM void RefreshCombatantTint_ov017_02191f4c(int gameResources, int combatantIndex) {
#if defined(jpn)
 enum {Enum_ov017_02191f4c_396=0x180};
#else
 enum {Enum_ov017_02191f4c_396=0x18c};
#endif
	GameState* gameState = GameState::GetInstance();
	GameObject* combatant = gameState->GetCombatantByIndex(combatantIndex);
	if (!combatant) return;
	GameObject* member = GetPartyMemberBaseByIndex_0200ff1c(gameState, combatantIndex);
	if (member != NULL && (*(int*)((char*)member + Enum_ov017_02191f4c_396) & 0x40)) {
		ApplyWingsAndHaloTint_ov017_021bdb78(combatantIndex);
		return;
	}
	SetCombatantAlphaAndTint_ov017_02191e5c(gameResources, combatantIndex, 0x1000, 0, 0);
	int isPartyMemberIndex = (combatantIndex >= 0 && combatantIndex <= 3);
	if (isPartyMemberIndex) {
		StagePartyMemberTextures_ov017_0218f80c(gameResources, combatantIndex);
	}
}
