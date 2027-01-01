#include <globaldefs.h>
#include "GameState/GameState.h"

struct Struct_ov009_0218aa28 { int unknown_0_, unknown_4_, unknown_8_; };
struct Vector3i;
extern "C" void __clear(void* arg0, int arg1);

struct Struct_020a2be8 { char unknown_0_[0x68]; int unknown_68_; };

struct Struct_020a2be8_2 {
    char unknown_0_[0x10];
    struct Struct_ov009_0218aa28 target_10_;
    char unknown_1c_[0x21c - 0x1c];
    short targetObjectIndex_21c_;
    char unknown_21e_[0x22c - 0x21e];
    struct Struct_ov009_0218aa28 targetOffset_22c_;
    char unknown_238_[0x245 - 0x238];
    unsigned char stateFlags_245_;
};

// USA: StartFollowCameraTargetEasing_020a2be8
extern "C" ARM void StartFollowCameraTargetEasing_020a2be8(struct Struct_020a2be8_2* camera) {
    GameState* gameState = GameState::GetInstance();
    struct Struct_ov009_0218aa28 objectCenter;
    __clear(&objectCenter, 0xc);
    GameObject* targetObject = gameState->GetGameObjectByIndex(camera->targetObjectIndex_21c_);
    if (targetObject != 0) {
        *(Vector3i*)((int*)&objectCenter) = *(Vector3i const*)(&targetObject->obj3D_.position_.x);
        int objectHeight = ((Object3D*)((struct Struct_020a2be8*)targetObject))->GetHeight();
        objectCenter.unknown_4_ = objectCenter.unknown_4_ + (objectHeight >> 1);
    }
    struct Struct_ov009_0218aa28 targetOffset;
    Vector3fix_Subtract((const Vector3fix*)&camera->target_10_, (const Vector3fix*)&objectCenter, (Vector3fix*)&targetOffset);
    *(Vector3i*)((int*)&camera->targetOffset_22c_) = *(Vector3i const*)((int*)&targetOffset);
    camera->stateFlags_245_ |= 0x11;
}
