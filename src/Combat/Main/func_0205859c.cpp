#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" void ClearGameObjectByIndex_0200fd48(GameState* gameState, int index);
extern "C" void ResetEffectSlot_02059cc8(unsigned char* slot);

struct Struct_0205859c {
    int pEffectResources_0_;
    int effectResourceCount_4_;
    unsigned char effectSlots_8_[0x10 * 0xd4];
    int unknown_d48_;
    void* pLastKeptResource_d4c_;
    int keptResourceCount_d50_;
};

// USA: ClearEffectsAndUnkeptResources_0205859c
extern "C" ARM void ClearEffectsAndUnkeptResources_0205859c(struct Struct_0205859c* effectManager) {
    GameState* gameState = GameState::GetInstance();
    int i, j;
    for (i = 0; i < 0x10; i++) {
        ClearGameObjectByIndex_0200fd48(gameState, i + 0xd0);
    }
    for (j = 0; j < 0x10; j++) {
        ResetEffectSlot_02059cc8(effectManager->effectSlots_8_ + j * 0xd4);
    }
    effectManager->unknown_d48_ = 0;
    if (effectManager->pLastKeptResource_d4c_ != NULL) {
        *(int*)((char*)effectManager->pLastKeptResource_d4c_ + 0x1ec) = 0;
        effectManager->effectResourceCount_4_ = effectManager->keptResourceCount_d50_;
    } else {
        effectManager->pEffectResources_0_ = 0;
        effectManager->effectResourceCount_4_ = 0;
    }
}
