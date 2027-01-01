#include <globaldefs.h>

extern "C" void SetBattleSceneFlags_ov000_02160fa8(void* battleScene, int flags);

// USA: SetBattleStateReadyFlags_ov000_02166e3c
extern "C" ARM void SetBattleStateReadyFlags_ov000_02166e3c(void* battleScene) {
	SetBattleSceneFlags_ov000_02160fa8(battleScene, 2);
	SetBattleSceneFlags_ov000_02160fa8(battleScene, 4);
}
