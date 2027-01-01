#include <globaldefs.h>
#include "GameState/GameState.h"

struct Struct_ov000_02176134;

struct Struct_ov025_021e9edc_5 {
    char unknown_0_[0x20];
    unsigned short combatantIndex_20_;
    unsigned short currHP_22_;
    char unknown_24_[0xc];
    Struct_ov025_021e9edc_5* pNext_30_;
};

struct Struct_ov025_021e9edc {
    char unknown_0_[0x10];
    Struct_ov025_021e9edc_5* pFirstActor_10_;
};

struct Struct_ov025_021e9edc_2 {
    char unknown_0_[0xc];
    unsigned short currHP_c_;
};

struct Struct_ov025_021e9edc_3 {
    char unknown_0_[4];
    unsigned short currHP_4_;
};

struct Struct_ov025_021e9edc_4 {
    char unknown_0_[0x130];
    Struct_ov025_021e9edc_3* pStatus_130_;
};

extern "C" void* GetBattleScene_ov000_02160130(void);
extern "C" Struct_ov025_021e9edc* GetCurrentBattleAction_ov000_02160f20(void* battleScene);
extern "C" int GetMessageAction_ov025_021def24(void* battleScene);
extern "C" char* GetBattleUI_ov000_02160f08(void* battleScene);
extern "C" Struct_ov025_021e9edc_2* FindPartyMemberPanel_ov025_021dafd0(char* battleUI, int memberIndex);
extern "C" void SetPartyMemberPanelHP_ov000_02176134(Struct_ov000_02176134* panel, unsigned short hp);

static inline int inline_ov000_02169850(int arg0) {
    return arg0 >= 0 && arg0 <= 3;
}

// USA: ApplyActorHPResults_ov025_021e9edc
extern "C" ARM void ApplyActorHPResults_ov025_021e9edc(void* bactResources) {
    void* battleScene = GetBattleScene_ov000_02160130();
    Struct_ov025_021e9edc* action = GetCurrentBattleAction_ov000_02160f20(battleScene);
    if (GetMessageAction_ov025_021def24(battleScene) != 0) {
        return;
    }
    GameState* gameState = GameState::GetInstance();
    char* battleUI = GetBattleUI_ov000_02160f08(GetBattleScene_ov000_02160130());
    for (Struct_ov025_021e9edc_5* actor = action->pFirstActor_10_; actor != 0; actor = actor->pNext_30_) {
        int combatantIndex = actor->combatantIndex_20_;
        unsigned short currHP = actor->currHP_22_;
        Struct_ov025_021e9edc_2* panel = FindPartyMemberPanel_ov025_021dafd0(battleUI, combatantIndex);
        Struct_ov025_021e9edc_4* combatant = (Struct_ov025_021e9edc_4*)gameState->GetCombatantByIndex(combatantIndex);
        if (combatant == 0) {
            continue;
        }
        if (inline_ov000_02169850(combatantIndex)) {
            currHP = actor->currHP_22_;
            panel = FindPartyMemberPanel_ov025_021dafd0(battleUI, combatantIndex);
            combatant = (Struct_ov025_021e9edc_4*)gameState->GetCombatantByIndex(combatantIndex);
        }
        if (panel != 0 && combatant != 0) {
            SetPartyMemberPanelHP_ov000_02176134((Struct_ov000_02176134*)panel, currHP);
            panel->currHP_c_ = currHP;
            combatant->pStatus_130_->currHP_4_ = currHP;
        }
    }
}
