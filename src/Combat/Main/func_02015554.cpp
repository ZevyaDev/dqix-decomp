#include <globaldefs.h>

#include "GameState/GameState.h"
#include "Graphics/Animation3D.h"
#include "Graphics/Vector.h"
#include "World/ZoneResourceTree.h"

struct SoundEffectManager_02108760;
extern "C" void PlaySoundEffect_0205eaa0(SoundEffectManager_02108760 *, int, int);
extern "C" int IsJinglePlaying_0209ca2c(void *);

extern SoundEffectManager_02108760 gSoundEffectManager_02108760;
extern char gMusicManager_02109bf4[];
extern char data_020ef1f3[];
extern char data_020ef1f8[];
extern char data_020ef1fe[];
extern char data_020ef204[];

// USA: UpdateBMDJEntry_02015554
extern "C" ARM void UpdateBMDJEntry_02015554(void *zone, void *entry) {
    Struct_02015554 *entryView = static_cast<Struct_02015554 *>(entry);
    GameState *gameState               = GameState::GetInstance();
    Struct_02012ff0 *resource     = entryView->pResource_24_;
    if (!resource || !resource->pContent_4_) return;
    fix32_t animationDeltaTime = gameState->GetAnimationDeltaTime();
    if (resource->contentKind_0_ == 0) {
        if (resource->pAnimation_8_) resource->pAnimation_8_->AdvanceTimer(animationDeltaTime);
        if (resource->pAnimation_c_) resource->pAnimation_c_->AdvanceTimer(animationDeltaTime);
        if (resource->pAnimation_10_) resource->pAnimation_10_->AdvanceTimer(animationDeltaTime);
        if (resource->pAnimation_14_) resource->pAnimation_14_->AdvanceTimer(animationDeltaTime);

        short currentRotation = entryView->currentRotation_38_;
        if (currentRotation != fix32ReduceAngle0To2Pi(entryView->targetRotation_34_)) {
            fix32_t remainingRotation = fix32SignedAngleDistance(currentRotation, entryView->targetRotation_34_);
            fix32_t rotationStep     = ((long long) entryView->rotationSpeed_36_ * animationDeltaTime + 0x800) >> 12;
            if (remainingRotation > 0) {
                if (remainingRotation < rotationStep)
                    entryView->currentRotation_38_ = entryView->targetRotation_34_;
                else
                    entryView->currentRotation_38_ += rotationStep;
            } else if (remainingRotation < 0) {
                if (-remainingRotation < rotationStep)
                    entryView->currentRotation_38_ = entryView->targetRotation_34_;
                else
                    entryView->currentRotation_38_ -= rotationStep;
            }
            entryView->currentRotation_38_ = fix32ReduceAngle0To2Pi(entryView->currentRotation_38_);
        } else if (entryView->rotationSpeed_36_ != 0) {
            if (entryView->flags_2_ & 0x10) {
                entryView->rotationSpeed_36_ = 0;
            } else if (entryView->flags_2_ & 0x80) {
                entryView->flags_2_ &= ~0x80;
                entryView->rotationSpeed_36_ = 0;
            } else if (entryView->alpha_4_0_ > 0) {
                int alpha = entryView->alpha_4_0_ - 3;
                if (alpha < 0) {
                    alpha            = 0;
                    entryView->rotationSpeed_36_ = 0;
                }
                entryView->alpha_4_0_ = alpha;
                if (entryView->alpha_4_0_ == 0) entryView->flags_2_ |= 4;
            }
        }
        if (entryView->slideSpeed_3a_ != 0) {
            if (Vector3fix_Distance(&entryView->position_8_, &entryView->slideTarget_3c_) < entryView->slideSpeed_3a_) {
                entryView->position_8_      = entryView->slideTarget_3c_;
                entryView->slideSpeed_3a_ = 0;
            } else {
                Vector3fix slideStep = entryView->slideDirection_48_;
                Vector3fixMultiplyScalar(&slideStep, entryView->slideSpeed_3a_, &slideStep);
                Vector3fix_Add(&entryView->position_8_, &slideStep, &entryView->position_8_);
            }
        }
    }
    if ((entryView->flags_2_ & 0x100) && entryView->pObject3D_54_) {
        if (entryView->unknown1_34_ == 0) {
            entryView->pObject3D_54_->SetAnimationPlaybackSpeed(0x1800, 0);
            if (entryView->pObject3D_54_->MaybeSetRegularAnimation(data_020ef1f3, 1))
                PlaySoundEffect_0205eaa0(&gSoundEffectManager_02108760, 0x12, 0);
            else if (entryView->pObject3D_54_->MaybeSetRegularAnimation(data_020ef1f8, 1))
                PlaySoundEffect_0205eaa0(&gSoundEffectManager_02108760, 0x62, 0);
            entryView->unknown1_34_ = 1;
        } else if (entryView->unknown1_34_ == 1) {
            if (entryView->pObject3D_54_->HasAnimationStopped()) {
                entryView->unknown1_36_          = 500;
                entryView->unknown1_34_ = 2;
            }
        } else if (entryView->unknown1_34_ == 2) {
            unsigned int effectiveDeltaTime = gameState->GetEffectiveDeltaTime();
            if (effectiveDeltaTime < entryView->unknown1_36_) {
                entryView->unknown1_36_ -= effectiveDeltaTime;
            } else if (!IsJinglePlaying_0209ca2c(gMusicManager_02109bf4)) {
                if (entryView->pObject3D_54_->MaybeSetRegularAnimation(data_020ef1fe, 5))
                    PlaySoundEffect_0205eaa0(&gSoundEffectManager_02108760, 0x13, 0);
                else if (entryView->pObject3D_54_->MaybeSetRegularAnimation(data_020ef204, 5))
                    PlaySoundEffect_0205eaa0(&gSoundEffectManager_02108760, 0x62, 0);
                entryView->flags_2_ &= ~0x100;
            }
        }
    }
}

void force_emission_of_vector3_copy_assignment_operator(Vector3fix* a)
{
    *a = *a;
}
