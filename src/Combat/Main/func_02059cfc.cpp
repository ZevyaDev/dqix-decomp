#include <globaldefs.h>
#include "GameState/GameState.h"

struct Struct_ov009_0218aa28 { int unknown_0_; int unknown_4_; int unknown_8_; };

struct Struct_ov001_021592bc { int unknown_0_; int unknown_4_; int unknown_8_; };
struct Vector3i;
void Vector3fixMultiplyScalar(Vector3i const*, int, Vector3i*);

struct Struct_02059cfc_2;
struct Struct_02059cfc_3;
extern "C" void SetObject3DPositionFromVector_02059f38(struct Struct_02059cfc_2* object, struct Struct_02059cfc_3* position);

struct Struct_02059cfc_4;

extern "C" void ResetEffectSlot_02059cc8(unsigned char* slot);
extern "C" void ClearGameObjectByIndex_0200fd48(GameState* gameState, int index);

struct Struct_02057334_2;
extern "C" int HasBeffEmitterFinished_02057854(struct Struct_02057334_2* emitter);

extern "C" int UpdateEffectParticles_02055774(int* effect);

struct SoundEffectManager_02108760;
extern "C" void PlaySoundEffect_0205eaa0(struct SoundEffectManager_02108760* manager, int soundEffectIndex, int handle);

struct Struct_0200ffc0;
extern "C" unsigned char* GetShip_0200ffc0(Struct_0200ffc0*);
struct Struct_0200ffd0;
extern "C" unsigned char* GetStarflight_0200ffd0(Struct_0200ffd0*);

extern int gSoundEffectManager_02108760;

struct Struct_02059cfc_5 {
    unsigned char unknown_0_0_:1;
    unsigned char unknown_0_1_:1;
    unsigned char unknown_0_2_:1;
    unsigned char unknown_0_3_:1;
    unsigned char unknown_0_4_:1;
    unsigned char unknown_0_5_:1;
    unsigned char unknown_0_6_:1;
    unsigned char unknown_0_7_:1;
};

struct Struct_02059cfc {
    char unknown_0_[0x4];
    struct Struct_02057334_2* pEffectInstance_4_;
    char unknown_8_[0x11];
    unsigned char animationFlags_19_;
    char unknown_1a_[0xa];
    int normalizedAnimationTime_24_;
    int prevFrameNormalizedAnimationTime_28_;
    char unknown_2c_[0x18];
    struct Struct_ov009_0218aa28 position_44_;
    char unknown_50_[0x5c];
    int unknown_ac_;
    short unknown_b0_;
    char unknown_b2_[0x4];
    short unknown_b6_;
    int soundEffectIndex_b8_;
    int soundEffectTime_bc_;
    struct Struct_ov009_0218aa28 velocity_c0_;
    struct Struct_02059cfc_5 flags_cc_;
};

// USA: UpdateEffectSlot_02059cfc
extern "C" ARM void UpdateEffectSlot_02059cfc(unsigned char* slot, int ticks, int objectIndex) {
    struct Struct_02059cfc* effectSlot = (struct Struct_02059cfc*)slot;
    GameState* gameState = GameState::GetInstance();

    if (effectSlot->unknown_b0_ > 0) {
        effectSlot->unknown_b0_ -= ticks;
        return;
    }

    if (effectSlot->unknown_ac_ == 0) {
        if (gameState->GetGameObjectByIndex(objectIndex) == 0) {
            return;
        }

        if (effectSlot->soundEffectIndex_b8_ > 0) {
            int prevFrameNormalizedAnimationTime = effectSlot->prevFrameNormalizedAnimationTime_28_;
            int soundEffectTime = effectSlot->soundEffectTime_bc_;
            if (prevFrameNormalizedAnimationTime <= soundEffectTime) {
                int normalizedAnimationTime = effectSlot->normalizedAnimationTime_24_;
                if (soundEffectTime < normalizedAnimationTime) {
                    PlaySoundEffect_0205eaa0((struct SoundEffectManager_02108760*)&gSoundEffectManager_02108760, effectSlot->soundEffectIndex_b8_, 0);
                }
            }
        }

        struct Struct_ov009_0218aa28 position = effectSlot->position_44_;

        int var6 = 0;
        if (effectSlot->flags_cc_.unknown_0_4_) {
            unsigned char* ship = GetShip_0200ffc0((Struct_0200ffc0*)gameState);
            if (ship != 0) {
                var6 = *(int*)(ship + 0x130);
            }
        } else if (effectSlot->flags_cc_.unknown_0_5_) {
            unsigned char* starflight = GetStarflight_0200ffd0((Struct_0200ffd0*)gameState);
            if (starflight != 0) {
                var6 = *(int*)(starflight + 0x130);
            }
        }

        if (effectSlot->flags_cc_.unknown_0_4_ || effectSlot->flags_cc_.unknown_0_5_) {
            if ((var6 & 1) && position.unknown_0_ > 0) {
                position.unknown_0_ -= 0x120000;
            } else if ((var6 & 2) && position.unknown_0_ < 0) {
                position.unknown_0_ += 0x120000;
            }
            if ((var6 & 4) && position.unknown_8_ > 0) {
                position.unknown_8_ -= 0xe0000;
            } else if ((var6 & 8) && position.unknown_8_ < 0) {
                position.unknown_8_ += 0xe0000;
            }
        }

        struct Struct_ov009_0218aa28 displacement;
        Vector3fixMultiplyScalar((Vector3i const*)&effectSlot->velocity_c0_, ticks << 12, (Vector3i*)&displacement);
        Vector3fix_Add((const Vector3fix*)&position, (const Vector3fix*)&displacement, (Vector3fix*)&position);
        SetObject3DPositionFromVector_02059f38((struct Struct_02059cfc_2*)effectSlot, (struct Struct_02059cfc_3*)&position);

        ((Object3D*)effectSlot)->AdvanceEffects();

        if (effectSlot->animationFlags_19_ & 1) {
            if (((Object3D*)((struct Struct_02059cfc_4*)effectSlot))->HasAnimationStopped()) {
                ClearGameObjectByIndex_0200fd48(gameState, objectIndex);
                ResetEffectSlot_02059cc8(slot);
            }
        }

        if (effectSlot->unknown_b6_ > 0) {
            effectSlot->unknown_b6_ -= ticks;
            if (effectSlot->unknown_b6_ <= 0) {
                ClearGameObjectByIndex_0200fd48(gameState, objectIndex);
                ResetEffectSlot_02059cc8(slot);
            }
        }
    } else {
        if (gameState->GetGameObjectByIndex(objectIndex) == 0) {
            return;
        }
        if (HasBeffEmitterFinished_02057854(effectSlot->pEffectInstance_4_) == 1) {
            ClearGameObjectByIndex_0200fd48(gameState, objectIndex);
            ResetEffectSlot_02059cc8(slot);
        } else {
            UpdateEffectParticles_02055774((int*)slot);
        }
    }
}
