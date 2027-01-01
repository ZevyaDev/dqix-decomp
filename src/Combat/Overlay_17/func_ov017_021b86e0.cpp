#include <globaldefs.h>

extern "C" void SetBattleStateReadyFlags_ov000_02166e3c(void* battleScene);

// USA: MarkBattleStateReceived_ov017_021b86e0
extern "C" ARM void MarkBattleStateReceived_ov017_021b86e0(void* battleManager) {
    void* battleScene = *(void**)((char*)battleManager + 0x6ac);
    if (battleScene) SetBattleStateReadyFlags_ov000_02166e3c(battleScene);
}
