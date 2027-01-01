#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/GameResources.h"

extern "C" int TintPartyMemberPalettes_ov017_0218fcf8(int gameResources, int memberIndex, int color);

// USA: ApplyWingsAndHaloTint_ov017_021bdb78
extern "C" ARM void ApplyWingsAndHaloTint_ov017_021bdb78(int combatantIndex) {
	GameState* gameState = GameState::GetInstance();
	int gameResources = ((int)GetGameResources());
	GameObject* combatant = gameState->GetGameObjectByIndex(combatantIndex);
	if (!combatant) {
		return;
	}
	combatant->obj3D_.unknown_9c_ = 0x40c8;
	TintPartyMemberPalettes_ov017_0218fcf8(gameResources, 0, 0x40c8);
}
