#include <globaldefs.h>
#include "GameState/GameState.h"

struct Struct_020ae074 : Object3D {
    short unknown_ac_, targetFacing_ae_;
    char unknown_b0_[0x150 - 0xb0];
    int swayOffset_150_;
    char unknown_154_[0x164 - 0x154];
    Vector3fix middlePosition_164_;
    int middleFacing_170_;
    Vector3fix rearPosition_174_;
    int rearFacing_180_;
};
struct Struct_02040774_2;
extern "C" void DrawGameObject_02032fdc(Struct_020ae074*, int, int);
extern "C" void SetObject3DRotation_0203db34(unsigned char*, int, int, int);
extern "C" void DrawStarflightShadow_020ae20c(void*, Struct_02040774_2*, int*, int);

// USA: DrawStarflightCarsAndShadows_020ae074
extern "C" ARM void DrawStarflightCarsAndShadows_020ae074(Struct_020ae074* starflight) {
    GameState* gameState = GameState::GetInstance();
    Vector3fix position = starflight->position_;
    position.y += starflight->swayOffset_150_;
    starflight->position_ = position;
    DrawGameObject_02032fdc(starflight, 1, 0);
    GameObject* trailingCar = gameState->GetGameObjectByIndex(0xcb);
    if (trailingCar) {
        starflight->middlePosition_164_.y += starflight->swayOffset_150_;
        trailingCar->obj3D_.position_ = starflight->middlePosition_164_;
        SetObject3DRotation_0203db34((unsigned char*)trailingCar, 0, starflight->middleFacing_170_, 0);
        trailingCar->obj3D_.Draw(true);
        starflight->middlePosition_164_.y -= starflight->swayOffset_150_;
        starflight->rearPosition_174_.y += starflight->swayOffset_150_;
        trailingCar->obj3D_.position_ = starflight->rearPosition_174_;
        SetObject3DRotation_0203db34((unsigned char*)trailingCar, 0, starflight->rearFacing_180_, 0);
        trailingCar->obj3D_.Draw(true);
        starflight->rearPosition_174_.y -= starflight->swayOffset_150_;
    }
    GameObject* frontCarShadow = gameState->GetGameObjectByIndex(0xcc);
    Vector3fix shadowPosition = starflight->position_;
    DrawStarflightShadow_020ae20c(starflight, (Struct_02040774_2*)frontCarShadow, &shadowPosition.x, starflight->targetFacing_ae_);
    GameObject* trailingCarShadow = gameState->GetGameObjectByIndex(0xcd);
    DrawStarflightShadow_020ae20c(starflight, (Struct_02040774_2*)trailingCarShadow, &starflight->middlePosition_164_.x, starflight->middleFacing_170_);
    DrawStarflightShadow_020ae20c(starflight, (Struct_02040774_2*)trailingCarShadow, &starflight->rearPosition_174_.x, starflight->rearFacing_180_);
    position = starflight->position_;
    position.y -= starflight->swayOffset_150_;
    starflight->position_ = position;
}
