#include <globaldefs.h>

extern "C" int IsBattleEndingOrFleeing_ov000_0216265c(void* battleScene);

// USA: IsBattleSceneEndingOrFleeing_ov017_021b8b94
extern "C" ARM int IsBattleSceneEndingOrFleeing_ov017_021b8b94(void* battleManager) {
    void* battleScene = *(void**)((char*)battleManager + 0x6ac);
    if (battleScene == NULL) {
        return 0;
    }
    return IsBattleEndingOrFleeing_ov000_0216265c(battleScene);
}
