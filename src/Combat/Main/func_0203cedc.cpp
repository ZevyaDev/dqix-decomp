#include <globaldefs.h>
#include "GameState/GameState.h"

struct Struct_0203ca24 {
    char unknown_0_[0xc];
    int positionZ_c_;
    char unknown_10_[0x5c - 0x10];
    int flags_5c_;
    char unknown_60_[0x98 - 0x60];
    int talkerPositionX_98_;
};

// USA: SetNPCSpriteTalkAnimation_0203cedc
extern "C" ARM void SetNPCSpriteTalkAnimation_0203cedc(struct Struct_0203ca24* sprite, int isPlaying, int isReturning) {
    GameState* gameState;
    GameObject* currentLeader;

    gameState = GameState::GetInstance();
    currentLeader = gameState->GetUnknownGameObject();

    if (currentLeader->obj3D_.position_.z >= sprite->positionZ_c_) {
        return;
    }

    sprite->talkerPositionX_98_ = currentLeader->obj3D_.position_.x;
    sprite->flags_5c_ &= ~0x20;
    sprite->flags_5c_ &= ~0x10;

    if (isPlaying != 0) {
        if (isReturning == 0) {
            sprite->flags_5c_ |= 0x10;
            return;
        }
    }

    if ((isPlaying & isReturning) != 0) {
        sprite->flags_5c_ |= 0x20;
    }
}
