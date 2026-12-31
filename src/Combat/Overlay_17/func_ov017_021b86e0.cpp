#include <globaldefs.h>

extern "C" void func_ov000_02166e3c(void* arg0);

// USA: MarkBattleStateReceived_ov017_021b86e0
extern "C" ARM void MarkBattleStateReceived_ov017_021b86e0(void* battleManager) {
    void* battleScene = *(void**)((char*)battleManager + 0x6ac);
    if (battleScene) func_ov000_02166e3c(battleScene);
}
