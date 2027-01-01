#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/GameResources.h"
#include "Resource/Brightness.h"

extern "C" void QueuePartyMemberModelLoad_ov017_0218f5a4(void* gameResources, int memberIndex, int isForced, int useAlternateAnimationPackage, int isFullReload);

// USA: QueueExistingPartyMemberModelLoads_ov017_021b0b4c
extern "C" ARM int QueueExistingPartyMemberModelLoads_ov017_021b0b4c(void*) {
	GameState* gameState = GameState::GetInstance();
	GameResources* gameResources = GetGameResources();

	int i;
	for (i = 0; i < 4; i++) {
		GameObject* member = gameState->GetGameObjectByIndex(i);
		if (member) {
			QueuePartyMemberModelLoad_ov017_0218f5a4(gameResources, i, 0, 0, 0);
		}
	}

	return TestFlags00((GameResources*)gameResources, 0x10) == 0 ? 1 : 0;
}
