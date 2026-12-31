#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" GameObject* GetPartyMemberBaseByIndex_0200ff1c(GameState* gameState, int index);
struct PartyMember_0205faf4_11;
extern "C" int IsNPCCompanion_02061bd8(struct PartyMember_0205faf4_11* partyMember);

extern "C" void SetCombatantAlpha_ov017_021919c8(int gameResources, int combatantIndex, short alphaScale);
extern "C" void ApplyPartyMemberTint_ov017_0218fd34(int gameResources, int memberIndex, unsigned short color);
extern "C" void TintGameObjectPalette_ov017_0218f968(int gameResources, int objectIndex, unsigned short color);

// USA: SetCombatantAlphaAndTint_ov017_02191e5c
extern "C" ARM void SetCombatantAlphaAndTint_ov017_02191e5c(int gameResources, int combatantIndex, short alphaScale, unsigned char value, unsigned short color) {
	GameState* gameState = GameState::GetInstance();
	int isPartyMemberIndex = (combatantIndex >= 0 && combatantIndex <= 3);
	if (isPartyMemberIndex) {
		if (!gameState->GetPartyMemberByIndex(combatantIndex)) return;
	}
	GameObject* combatant = gameState->GetCombatantByIndex(combatantIndex);
	if (!combatant) return;
	SetCombatantAlpha_ov017_021919c8(gameResources, combatantIndex, alphaScale);
	combatant->obj3D_.unknown_9c_ = color;
	((Object3D*)((unsigned char*)combatant))->SetField9e(value);
	int isPartyMember = (combatantIndex >= 0 && combatantIndex <= 3);
	if (isPartyMember) {
		GameObject* partyMember = GetPartyMemberBaseByIndex_0200ff1c(gameState, combatantIndex);
		if (!partyMember) return;
		if (!IsNPCCompanion_02061bd8((struct PartyMember_0205faf4_11*)partyMember)) {
			ApplyPartyMemberTint_ov017_0218fd34(gameResources, combatantIndex, color);
			return;
		}
	}
	TintGameObjectPalette_ov017_0218f968(gameResources, combatantIndex, color);
}
