#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" GameObject* GetCompanionByIndex_0200ff58(GameState* gameState, int index);
struct Struct_02037d88_8;

struct Struct_020874bc {
    char unknown_0_[0xf78];
    unsigned char memberObjectIndices_f78_[4];
    unsigned char memberCount_f7c_;
};

// USA: SetCompanionsInheritedAlpha_020874bc
extern "C" ARM void SetCompanionsInheritedAlpha_020874bc(struct Struct_020874bc* party, int alpha) {
    GameState* gameState = GameState::GetInstance();
    unsigned char i;
    for (i = 0; i < party->memberCount_f7c_; i++) {
        GameObject* companion = GetCompanionByIndex_0200ff58(gameState, party->memberObjectIndices_f78_[i]);
        if (companion != NULL) {
            ((Object3D*)((struct Struct_02037d88_8*)companion))->SetInheritedAlpha(alpha);
        }
    }
}
