#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Combat/Overlay_0/GetCombatantByID.h"
// USA: ApplyBlockenspielAfterEffect_ov024_021e57c0
extern "C" ARM void ApplyBlockenspielAfterEffect_ov024_021e57c0(int* actionRunner, int actorIndex) {
	GameObject* actor = GetCombatantByID(actionRunner[4], actorIndex);
	if (actor != NULL) {
		*((char*)actor->currentStats_ + 0x21) = 1;
	}
}
