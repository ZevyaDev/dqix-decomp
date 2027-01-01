#include <globaldefs.h>

struct Struct_ov017_021a3ef0_5 { unsigned char unknown_0_; unsigned char isFinished_1_; };

extern "C" void TearDownBattle_ov017_021b6f9c(Struct_ov017_021a3ef0_5*);

// USA: EndBattleManager_ov017_021b83f0
extern "C" ARM void EndBattleManager_ov017_021b83f0(Struct_ov017_021a3ef0_5* battleManager) {
	TearDownBattle_ov017_021b6f9c(battleManager);
	battleManager->isFinished_1_ = 1;
}
