#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" int RequestCombatantStatusLooks_ov017_02191fec(void* gameResources, int combatantIndex);
extern "C" void StagePartyMemberTextures_ov017_0218f80c(void* gameResources, int memberIndex);

// USA: StageAllPartyMemberTextures_ov017_0218f79c
extern "C" ARM void StageAllPartyMemberTextures_ov017_0218f79c(void* gameResources) {
	GameState* gameState = GameState::GetInstance();
	int i;
	for (i = 0; i < 4; i++) {
		if (gameState->GetGameObjectByIndex(i) != NULL) {
			int isTintAllowed = RequestCombatantStatusLooks_ov017_02191fec(gameResources, i) ? 1 : 0;
			if (isTintAllowed) {
				StagePartyMemberTextures_ov017_0218f80c(gameResources, i);
			}
		}
	}
}
