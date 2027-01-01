#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

extern "C" int func_02053c6c(unsigned char* gameObject);
extern "C" int _s32_div_f(int a, int b);

// USA: IsPartyMemberHiddenOrVanished_ov017_021920dc
#pragma optimize_for_size off
extern "C" ARM int IsPartyMemberHiddenOrVanished_ov017_021920dc(int gameResources, int objectIndex) {
	GameState* gameState = GameState::GetInstance();
	int isHiddenOrVanished = 0;
	int memberIndex = -1;
	int isPartyIndex = (objectIndex >= 0 && objectIndex <= 3);
	if (isPartyIndex) {
		memberIndex = objectIndex;
	} else if (objectIndex >= 0x13 && objectIndex <= 0x67) {
		memberIndex = _s32_div_f(objectIndex - 0x13, 0xc);
	}

	if (memberIndex >= 0) {
		GameObject* partyMemberBase = GetPartyMemberBaseByIndex_0200ff1c(gameState, memberIndex);
		if (partyMemberBase != NULL) {
			int memberData = func_02053c6c((unsigned char*)partyMemberBase);
			GameObject* combatant = gameState->GetCombatantByIndex(memberIndex);
			if (memberData != 0 && *((unsigned char*)memberData + 0x56c) != 0) {
				goto setResult;
			}
			if (combatant != NULL && (*(unsigned int*)combatant->currentStats_->unk1 & 0x8000000) != 0) {
				goto setResult;
			}
			goto done;
setResult:
			isHiddenOrVanished = 1;
done:
			;
		}
	}
	return isHiddenOrVanished;
}
