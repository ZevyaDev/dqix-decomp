#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Graphics/Vector.h"

struct Struct_020da31c_3 {
    unsigned char unknown_0_[8];
    int parentObjectIndex_8_;
    unsigned char unknown_c_;
    unsigned char flags_d_, effectKind_e_, frameCount_f_, hornPlayCount_10_, isHornEffectStarted_11_;
};
struct EffectParams_02078398_2 {
    char unknown_0_[16];
    unsigned char animationFlags_10_, unknown_11_;
    short startDelay_12_, parentObjectIndex_14_, parentBoneIndex_16_, lifetime_18_, soundEffectIndex_1a_, soundEffectTime_1c_;
    short unknown_1e_;
    int unknown_20_, velocityY_24_, velocityZ_28_;
    Vector3i unknown_2c_, unknown_38_, unknown_44_;
};
struct Struct_020da31c {
    Object3D unknown_0_;
    short unknown_ac_, targetFacing_ae_, unknown_b0_, moveSpeed_b2_;
};
struct Struct_020da31c_2 {
    unsigned char unknown_0_[0xe8];
    Matrix4x3 transform_e8_;
};
struct Struct_0205a180 {
    unsigned int unknown_0_;
    Struct_020da31c_2* pEffectInstance_4_;
};
extern "C" void* GetEffectManager_02057924();
extern "C" void InitEffectParams_02078484(EffectParams_02078398_2*);
extern "C" void PlayEffect_02057fb4(void*, int, void*);
extern "C" void* GetEffectSlotByObjectIndex_02058658(void*, int);
extern "C" void RestartEffectSlot_0205a180(Struct_0205a180*);
extern "C" void PlayExtraSoundEffect_0205ebfc(void*, int, int);
extern char gStringFormat_020f2884[], gVehicleEffectAnimationName_020f2887[], gSoundEffectManager_02108760[];

// USA: UpdateVehicleEffects_020da31c
extern "C" ARM void UpdateVehicleEffects_020da31c(Struct_020da31c_3* vehicleEffects) {
    void* effectManager = GetEffectManager_02057924();
    GameState* gameState = GameState::GetInstance();
    if (!effectManager || !gameState) return;
    switch (vehicleEffects->effectKind_e_) {
    case 1: {
        GameObject* ship = gameState->GetMaybeWanderingMonsterByIndex(vehicleEffects->parentObjectIndex_8_);
        if (!ship) return;
        if (!(vehicleEffects->flags_d_ & 8)) {
            EffectParams_02078398_2 attachedShipEffectParams;
            vehicleEffects->flags_d_ |= 8;
            InitEffectParams_02078484(&attachedShipEffectParams);
            int shipObjectIndex = vehicleEffects->parentObjectIndex_8_;
            attachedShipEffectParams.parentObjectIndex_14_ = shipObjectIndex;
            attachedShipEffectParams.animationFlags_10_ = 0;
            sprintf(attachedShipEffectParams.unknown_0_, gStringFormat_020f2884, gVehicleEffectAnimationName_020f2887);
            attachedShipEffectParams.unknown_2c_.x = 0;
            attachedShipEffectParams.unknown_2c_.y = 0;
            attachedShipEffectParams.unknown_2c_.z = 0;
            attachedShipEffectParams.unknown_44_.x = 0x1000;
            attachedShipEffectParams.unknown_44_.y = 0x1000;
            attachedShipEffectParams.unknown_44_.z = 0x1000;
            PlayEffect_02057fb4(effectManager, 0x14, &attachedShipEffectParams);
        }
        int moveSpeed = ((Struct_020da31c*)ship)->moveSpeed_b2_;
        int facingDifference = fix32SignedAngleDistance(ship->obj3D_.rotation_.y, ((Struct_020da31c*)ship)->targetFacing_ae_);
        if (moveSpeed > 0x3d || facingDifference != 0) ++vehicleEffects->frameCount_f_;
        if (vehicleEffects->frameCount_f_ < 3) return;
        vehicleEffects->frameCount_f_ = 0;
        EffectParams_02078398_2 shipDetachedEffectParams;
        InitEffectParams_02078484(&shipDetachedEffectParams);
        shipDetachedEffectParams.unknown_2c_ = ship->obj3D_.position_;
        shipDetachedEffectParams.unknown_38_ = ship->obj3D_.rotation_;
        shipDetachedEffectParams.unknown_44_.x = 200;
        shipDetachedEffectParams.unknown_44_.y = 200;
        shipDetachedEffectParams.unknown_44_.z = 200;
        sprintf(shipDetachedEffectParams.unknown_0_, gStringFormat_020f2884, gVehicleEffectAnimationName_020f2887);
        shipDetachedEffectParams.unknown_11_ |= 0x40;
        PlayEffect_02057fb4(effectManager, 0x15, &shipDetachedEffectParams);
        break;
    }
    case 2: {
        GameObject* liner = gameState->GetGameObjectByIndex(vehicleEffects->parentObjectIndex_8_);
        if (!liner) return;
        if (!(vehicleEffects->flags_d_ & 8)) {
            EffectParams_02078398_2 attachedLinerEffectParams;
            vehicleEffects->flags_d_ |= 8;
            InitEffectParams_02078484(&attachedLinerEffectParams);
            int linerObjectIndex = vehicleEffects->parentObjectIndex_8_;
            attachedLinerEffectParams.parentObjectIndex_14_ = linerObjectIndex;
            attachedLinerEffectParams.animationFlags_10_ = 0;
            sprintf(attachedLinerEffectParams.unknown_0_, gStringFormat_020f2884, gVehicleEffectAnimationName_020f2887);
            attachedLinerEffectParams.unknown_2c_.x = 0;
            attachedLinerEffectParams.unknown_2c_.y = 0;
            attachedLinerEffectParams.unknown_2c_.z = 0;
            attachedLinerEffectParams.unknown_44_.x = 0x3000;
            attachedLinerEffectParams.unknown_44_.y = 0x1000;
            attachedLinerEffectParams.unknown_44_.z = 0x3000;
            PlayEffect_02057fb4(effectManager, 0x14, &attachedLinerEffectParams);
        }
        if (++vehicleEffects->frameCount_f_ < 7) return;
        vehicleEffects->frameCount_f_ = 0;
        EffectParams_02078398_2 linerDetachedEffectParams;
        InitEffectParams_02078484(&linerDetachedEffectParams);
        linerDetachedEffectParams.unknown_2c_ = liner->obj3D_.position_;
        linerDetachedEffectParams.unknown_38_ = liner->obj3D_.rotation_;
        linerDetachedEffectParams.unknown_44_.x = 225;
        linerDetachedEffectParams.unknown_44_.y = 225;
        linerDetachedEffectParams.unknown_44_.z = 225;
        sprintf(linerDetachedEffectParams.unknown_0_, gStringFormat_020f2884, gVehicleEffectAnimationName_020f2887);
        PlayEffect_02057fb4(effectManager, 0x15, &linerDetachedEffectParams);
        break;
    }
    case 3: {
        GameObject* starflight = gameState->GetMaybeWanderingMonsterByIndex(vehicleEffects->parentObjectIndex_8_);
        if (!starflight) return;
        EffectParams_02078398_2 hornEffectParams;
        Struct_0205a180* hornEffectSlot = (Struct_0205a180*)GetEffectSlotByObjectIndex_02058658(effectManager, 0xd0);
        if (hornEffectSlot && hornEffectSlot->pEffectInstance_4_) {
            Struct_020da31c_2* hornEffectInstance = hornEffectSlot->pEffectInstance_4_;
            Matrix4x3 effectTransform, positionTranslation, offsetTranslation, rotation;
            Mat4x3_WriteIdentity(&effectTransform);
            Mat4x3_WriteIdentity(&positionTranslation);
            Mat4x3_ApplyTranslation(&positionTranslation, &positionTranslation, starflight->obj3D_.position_.x,
                starflight->obj3D_.position_.y, starflight->obj3D_.position_.z);
            Mat4x3_WriteIdentity(&offsetTranslation);
            Mat4x3_ApplyTranslation(&offsetTranslation, &offsetTranslation, 0, 0x3000, 0x800);
            rotation = RotationMatrixY(((Struct_020da31c*)starflight)->targetFacing_ae_);
            Mat4x3_Multiply(&offsetTranslation, &rotation, &effectTransform);
            Mat4x3_Multiply(&effectTransform, &positionTranslation, &effectTransform);
            hornEffectInstance->transform_e8_ = effectTransform;
        }
        if (!(vehicleEffects->flags_d_ & 0x10)) {
            vehicleEffects->frameCount_f_ = 0;
            vehicleEffects->hornPlayCount_10_ = 0;
            return;
        }
        ++vehicleEffects->frameCount_f_;
        if (vehicleEffects->hornPlayCount_10_ < 1 && (vehicleEffects->flags_d_ & 0x10)) {
            if (!vehicleEffects->isHornEffectStarted_11_) {
                InitEffectParams_02078484(&hornEffectParams);
                hornEffectParams.unknown_2c_ = starflight->obj3D_.position_;
                hornEffectParams.unknown_38_ = starflight->obj3D_.rotation_;
                hornEffectParams.lifetime_18_ = 90;
                hornEffectParams.unknown_44_.x = 0x199;
                hornEffectParams.unknown_44_.y = 0x199;
                hornEffectParams.unknown_44_.z = 0x199;
                sprintf(hornEffectParams.unknown_0_, gStringFormat_020f2884, gVehicleEffectAnimationName_020f2887);
                hornEffectParams.unknown_11_ |= 0xb8;
                PlayEffect_02057fb4(effectManager, 0x16, &hornEffectParams);
                vehicleEffects->isHornEffectStarted_11_ = 1;
                PlayExtraSoundEffect_0205ebfc(gSoundEffectManager_02108760, 1, 0);
            } else {
                Struct_0205a180* replayedEffectSlot = (Struct_0205a180*)GetEffectSlotByObjectIndex_02058658(effectManager, 0xd0);
                if (replayedEffectSlot) {
                    RestartEffectSlot_0205a180(replayedEffectSlot);
                    PlayExtraSoundEffect_0205ebfc(gSoundEffectManager_02108760, 1, 0);
                }
            }
            ++vehicleEffects->hornPlayCount_10_;
        } else if (vehicleEffects->frameCount_f_ >= 85) {
            vehicleEffects->flags_d_ &= ~0x10;
        }
        break;
    }
    }
}
