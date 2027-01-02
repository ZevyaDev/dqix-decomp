#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Graphics/Vector.h"

struct Struct_ov025_021e41a0_4 {
    unsigned char unknown_0_[8];
    const char* pAnimationName_8_;
    unsigned char animationFlags_c_;
    signed char slotIndex_d_;
    unsigned short effectId_e_;
    unsigned char placementFlags_10_;
    unsigned char unknown_11_;
    short offsetX_12_;
    short offsetY_14_;
    short offsetZ_16_;
    short progressThreshold_18_;
    unsigned char unknown_1a_;
};
struct EffectParams_02078398_2 {
    char unknown_0_[0x10];
    unsigned char animationFlags_10_;
    unsigned char isFixedView_11_0_ : 1;
    unsigned char isViewRelative_11_1_ : 1;
    unsigned char isClipped_11_2_ : 1;
    unsigned char isLoopDisabled_11_3_ : 1;
    unsigned char isLifetimeOverridden_11_4_ : 1;
    unsigned char isKeptAlive_11_5_ : 1;
    unsigned char isWrappedWithShip_11_6_ : 1;
    unsigned char isWrappedWithStarflight_11_7_ : 1;
    short startDelay_12_;
    short parentObjectIndex_14_;
    short parentBoneIndex_16_;
    short lifetime_18_;
    short soundEffectIndex_1a_;
    short soundEffectTime_1c_;
    short unknown_1e_;
    Vector3i unknown_20_;
    Vector3i unknown_2c_;
    Vector3i unknown_38_;
    Vector3i unknown_44_;
};
struct BattleAction_ov000_0215440c_2;
struct Struct_ov025_021e41a0_2 { unsigned char unknown_0_[0x20]; unsigned short combatantIndex_20_; };
struct Struct_ov025_021e41a0_3 { unsigned char unknown_0_[0xe]; short combatantIndex_e_; };
struct BattleAction_ov000_0215440c { unsigned char unknown_0_[9]; unsigned char targetCount_9_; };
#if defined(jpn)
struct Struct_ov025_021e41a0 { unsigned char unknown_0_[0x70f2]; unsigned short lastEffectId_6f02_; };
#else
struct Struct_ov025_021e41a0 { unsigned char unknown_0_[0x6f02]; unsigned short lastEffectId_6f02_; };
#endif
#if defined(jpn)
struct Struct_ov025_021ef988_10 { unsigned char unknown_0_[4]; char* pBACTState_c_; };
#else
struct Struct_ov025_021ef988_10 { unsigned char unknown_0_[0xc]; char* pBACTState_c_; };
#endif
extern Struct_ov025_021ef988_10 data_ov025_021ef988;
extern "C" void* GetEffectManager_02057924();
extern "C" Struct_ov025_021e41a0_2* GetActionActor_ov000_02160094(BattleAction_ov000_0215440c_2*, int);
extern "C" Struct_ov025_021e41a0_3* GetActionTarget_ov000_021600f8(BattleAction_ov000_0215440c*, int);
extern "C" void InitEffectParams_02078484(EffectParams_02078398_2*);
extern "C" Struct_ov025_021e41a0* GetBattleScene_ov000_02160130();
extern "C" void* PlayEffect_02057fb4(void*, int, void*);
extern "C" void** GetEffectObjectSlot_ov025_021e8cf0(char*, int);

static inline void inline_ov025_021e41a0(Vector3i* arg0, int arg1) {
    arg0->x *= arg1;
    arg0->z *= arg1;
}

// USA: RunBACTPlayEffectCommand_ov025_021e41a0
extern "C" ARM int RunBACTPlayEffectCommand_ov025_021e41a0(Struct_ov025_021e41a0_4* command, BattleAction_ov000_0215440c* action) {
    GameState* gameState = GameState::GetInstance();
    void* effectManager = GetEffectManager_02057924();
    Struct_ov025_021e41a0_2* actor = GetActionActor_ov000_02160094((BattleAction_ov000_0215440c_2*)action, 0);
    if (!actor) return 0;
    int actorIndex = actor->combatantIndex_20_;
    GameObject* actorObject = gameState->GetGameObjectByIndex(actorIndex);
    int normalizedAnimationTime = actorObject->obj3D_.normalizedAnimationTime_;
    if (command->progressThreshold_18_ > 0 && normalizedAnimationTime < command->progressThreshold_18_) return 0;
    EffectParams_02078398_2 effectParams;
    InitEffectParams_02078484(&effectParams);
    effectParams.isClipped_11_2_ = 0;
    int var7 = 1;
    if (command->placementFlags_10_ & 1) {
        Vector3i effectPosition = {};
        for (int i = 0; i < action->targetCount_9_; i++) {
            Struct_ov025_021e41a0_3* target = GetActionTarget_ov000_021600f8(action, i);
            if (target) {
                GameObject* targetObject = gameState->GetGameObjectByIndex(target->combatantIndex_e_);
                if (targetObject) {
                    Vector3i targetPosition = targetObject->obj3D_.position_;
                    Vector3fix_Add(&effectPosition, &targetPosition, &effectPosition);
                    effectParams.unknown_44_ = targetObject->obj3D_.GetScale();
                }
            }
        }
        if (action->targetCount_9_) {
            int inverseTargetCount = 4096.0f * (1.0f / (unsigned int)action->targetCount_9_);
            Vector3fixMultiplyScalar(&effectPosition, inverseTargetCount, &effectPosition);
        }
        Struct_ov025_021e41a0_3* firstTarget = GetActionTarget_ov000_021600f8(action, 0);
        Vector3i offset = {command->offsetX_12_, command->offsetY_14_, command->offsetZ_16_};
        int var16 = 0;
        int offsetTargetIndex = firstTarget->combatantIndex_e_;
        if (offsetTargetIndex >= 0 && offsetTargetIndex <= 3) var16 = 1;
        if (!var16) inline_ov025_021e41a0(&offset, -1);
        Vector3fix_Add(&effectPosition, &offset, &effectPosition);
        effectParams.unknown_2c_ = effectPosition;
        int var18 = 0;
        int rotationTargetIndex = firstTarget->combatantIndex_e_;
        if (rotationTargetIndex >= 0 && rotationTargetIndex <= 3) var18 = 1;
        effectParams.unknown_38_.y = var18 ? 0x3244 : 0;
        var7 = 0;
    }
    if (var7) effectParams.parentObjectIndex_14_ = actorIndex;
    if (command->pAnimationName_8_) strcpy(effectParams.unknown_0_, command->pAnimationName_8_);
    effectParams.animationFlags_10_ = command->animationFlags_c_;
    effectParams.isFixedView_11_0_ = command->unknown_1a_;
    if (effectParams.isFixedView_11_0_) {
        effectParams.parentObjectIndex_14_ = -1;
        effectParams.unknown_44_.x = 0x800;
        effectParams.unknown_44_.y = 0x800;
        effectParams.unknown_44_.z = 0x800;
    }
    Struct_ov025_021e41a0* battleScene = GetBattleScene_ov000_02160130();
    battleScene->lastEffectId_6f02_ = command->effectId_e_;
    void* effect = PlayEffect_02057fb4(effectManager, command->effectId_e_, &effectParams);
    void** effectObjectSlot = GetEffectObjectSlot_ov025_021e8cf0(data_ov025_021ef988.pBACTState_c_, command->slotIndex_d_);
    if (effectObjectSlot) *effectObjectSlot = effect;
    return 1;
}
