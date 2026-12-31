#include <globaldefs.h>
#include "GameState/GameState.h"

struct SoundEffectManager_02108760;
struct Struct_0203a48c_3;
struct Struct_0203a588_2;
struct Struct_ov000_021537b8_6;

struct EffectParams_02078398_2 {
    unsigned char unknown_0_;
    unsigned char unknown_1_[0xf];
    unsigned char animationFlags_10_;
    unsigned char unknown_11_;
    short startDelay_12_;
    short parentObjectIndex_14_;
    short parentBoneIndex_16_;
    short lifetime_18_;
    short soundEffectIndex_1a_;
    short soundEffectTime_1c_;
    short unknown_1e_;
    int unknown_20_;
    int velocityY_24_;
    int velocityZ_28_;
    Vector3fix unknown_2c_;
    Vector3fix unknown_38_;
    Vector3fix unknown_44_;
};

struct Struct_ov025_021e9d14_4 {
    char unknown_0_[0xc];
    short amount_c_;
};

struct Struct_ov025_021e9d14_5 {
    char unknown_0_[0x14];
    struct Struct_ov025_021e9d14_4* pFirstMPRestoreResult_14_;
    char unknown_18_[0x1c - 0x18];
    short drainedCombatantIndex_1c_;
    unsigned short drainedCombatantMP_1e_;
    unsigned short combatantIndex_20_;
    char unknown_22_[0x24 - 0x22];
    unsigned short currMP_24_;
    char unknown_26_[0x30 - 0x26];
    struct Struct_ov025_021e9d14_5* pNext_30_;
};

struct Struct_ov025_021e9d14_6 {
    char unknown_0_[0x10];
    struct Struct_ov025_021e9d14_5* pFirstActor_10_;
};

struct Struct_ov025_021e9d14 {
    char unknown_0_[6];
    unsigned short currMP_6_;
};

struct Struct_ov025_021e9d14_2 {
    char unknown_0_[0x130];
    struct Struct_ov025_021e9d14* pStatus_130_;
};

struct Struct_ov025_021e9d14_3 {
    char unknown_0_[0xe];
    unsigned short currMP_e_;
};

extern "C" void* GetBattleScene_ov000_02160130(void);
extern "C" void* GetCurrentBattleAction_ov000_02160f20(void* battleScene);
extern "C" int GetMessageAction_ov025_021def24(void* battleScene);
extern "C" void* GetBattleUI_ov000_02160f08(void* battleScene);
extern "C" void* GetActorResult_ov000_0215feb4(char* actor, int index, int listIndex);
extern "C" struct Struct_ov025_021e9d14_3* FindPartyMemberPanel_ov025_021dafd0(char* battleUI, int memberIndex);
extern "C" struct Struct_0203a588_2* GetBattleNumberPopups_02039e70(void);
struct Struct_0203a48c_2;
extern "C" void QueueBattleNumberPopup_0203a48c(Struct_0203a48c_3*, int, Struct_0203a48c_2*, int, int, int);
extern "C" void* GetEffectManager_02057924(void);
extern "C" void InitEffectParams_02078484(struct EffectParams_02078398_2* params);
extern "C" void PlayEffect_02057fb4(void* effectManager, int effectId, void* params);
extern "C" void PlaySoundEffect_0205eaa0(struct SoundEffectManager_02108760* manager, int soundEffectIndex, int handle);
extern "C" void SetPartyMemberPanelMP_ov000_02176150(struct Struct_ov000_021537b8_6* panel, unsigned short mp);

extern struct SoundEffectManager_02108760 gSoundEffectManager_02108760;

// USA: ApplyActorMPResults_ov025_021e9d14
extern "C" ARM void ApplyActorMPResults_ov025_021e9d14(void) {
    void* battleScene = GetBattleScene_ov000_02160130();
    struct Struct_ov025_021e9d14_6* action = (struct Struct_ov025_021e9d14_6*)GetCurrentBattleAction_ov000_02160f20(battleScene);
    if (GetMessageAction_ov025_021def24(battleScene) != 0) {
        return;
    }
    GameState* gameState = GameState::GetInstance();
    char* battleUI = (char*)GetBattleUI_ov000_02160f08(GetBattleScene_ov000_02160130());
    struct Struct_ov025_021e9d14_5* actor = action->pFirstActor_10_;
    if (GetActorResult_ov000_0215feb4((char*)actor, 0, 5) != NULL) {
        return;
    }
    for (; actor != NULL; actor = actor->pNext_30_) {
        int combatantIndex = actor->combatantIndex_20_;
        unsigned short currMP = actor->currMP_24_;
        struct Struct_ov025_021e9d14_3* panel = FindPartyMemberPanel_ov025_021dafd0(battleUI, combatantIndex);
        GameObject* combatant = gameState->GetCombatantByIndex(combatantIndex);
        if (combatant == NULL) {
            continue;
        }
        if (actor->pFirstMPRestoreResult_14_ != NULL) {
            int restoredMP = -actor->pFirstMPRestoreResult_14_->amount_c_;
            if (restoredMP > 0) {
                struct Struct_0203a48c_3* numberPopups = (struct Struct_0203a48c_3*)GetBattleNumberPopups_02039e70();
                Vector3fix popupPosition = combatant->obj3D_.position_;
                popupPosition.y += combatant->obj3D_.GetHeight();
                QueueBattleNumberPopup_0203a48c(numberPopups, restoredMP, (Struct_0203a48c_2*)&popupPosition, 3, 0, 0);
                void* effectManager = GetEffectManager_02057924();
                struct EffectParams_02078398_2 effectParams;
                InitEffectParams_02078484(&effectParams);
                effectParams.unknown_2c_.y += combatant->obj3D_.GetHeight() / 2;
                effectParams.parentObjectIndex_14_ = combatantIndex;
                PlayEffect_02057fb4(effectManager, 0x10, &effectParams);
                PlaySoundEffect_0205eaa0(&gSoundEffectManager_02108760, 0x65, 0);
            }
        }
        int isPartyMemberIndex = (combatantIndex >= 0 && combatantIndex <= 3) ? 1 : 0;
        if (!isPartyMemberIndex && actor->pFirstMPRestoreResult_14_ != NULL) {
            currMP = actor->drainedCombatantMP_1e_;
            panel = FindPartyMemberPanel_ov025_021dafd0(battleUI, actor->drainedCombatantIndex_1c_);
            combatant = gameState->GetCombatantByIndex(actor->drainedCombatantIndex_1c_);
        }
        if (panel != NULL && combatant != NULL) {
            SetPartyMemberPanelMP_ov000_02176150((struct Struct_ov000_021537b8_6*)panel, currMP);
            panel->currMP_e_ = currMP;
            ((struct Struct_ov025_021e9d14_2*)combatant)->pStatus_130_->currMP_6_ = currMP;
        }
    }
}
