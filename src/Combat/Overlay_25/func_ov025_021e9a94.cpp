#include <globaldefs.h>
#include "GameState/Field3b0.h"
#include "GameState/GameState.h"

#if defined(jpn)
#define func_020100bc func_0200ff18
#endif

extern "C" int GetResources_0200fb8c(int* gameState);
extern "C" void* GetBattleScene_ov000_02160130(void);
extern "C" void ResetBattleCamera_ov000_0216d370(int camera, int resetRoll, int resetFieldOfView, int resetTurns);

extern unsigned int gBACTPlaybackFlags_ov025_021ef9a4;
extern unsigned int data_ov025_021ef9c0;

struct Struct_ov025_021e9778_5 {
    char unknown_0_[0x1c0];
    int unknown_1c0_;
};

// USA: ApplyPendingBACTFlags_ov025_021e9a94
extern "C" ARM void ApplyPendingBACTFlags_ov025_021e9a94(struct Struct_ov025_021e9778_5* state) {
    GameState* gameState = GameState::GetInstance();
    void* camera = func_020100bc(gameState);
    GetResources_0200fb8c((int*)gameState);
    GetBattleScene_ov000_02160130();
    if (gBACTPlaybackFlags_ov025_021ef9a4 & 1) {
        gBACTPlaybackFlags_ov025_021ef9a4 = (gBACTPlaybackFlags_ov025_021ef9a4 | 8) & ~1;
    }
    if (!(gBACTPlaybackFlags_ov025_021ef9a4 & 2)) {
        return;
    }
    if (state->unknown_1c0_ == 0) {
        ResetBattleCamera_ov000_0216d370((int)camera, 1, 1, 1);
    }
    data_ov025_021ef9c0 += 1;
    gBACTPlaybackFlags_ov025_021ef9a4 &= ~2;
}
