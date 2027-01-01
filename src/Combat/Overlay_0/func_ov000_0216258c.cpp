#include <globaldefs.h>
#include "GameState/GameState.h"

struct Struct_ov000_0216258c_3 {
    char unknown_0_[8];
    unsigned short maxHP_8_;
    unsigned short maxMP_a_;
    short currHP_c_;
    short currMP_e_;
};

struct Struct_ov000_0216258c {
    char unknown_0_[0x14];
    unsigned int statusFlags_14_;
};

struct Struct_ov000_0216258c_2 {
#if defined(jpn)
    char unknown_0_[0x21c];
#else
    char unknown1_0_[0x2a0];
#endif
    unsigned char* pBattleSetup_2a0_;
#if defined(jpn)
    char unknown_220_[0x371c - 0x220];
#else
    char unknown_2a4_[0x3760 - 0x2a4];
#endif
    char battleUI_3760_[1];
};

extern "C" int IsPartyMemberInBattle_020a35e0(unsigned char* battleSetup, unsigned char partyMemberIndex);
extern "C" Struct_ov000_0216258c_3* FindPartyMemberPanel_ov000_02161318(void* battleUI, int memberIndex);
extern "C" void ClearPanelCommand_ov000_0217f518(Struct_ov000_0216258c_3* panel);
extern "C" void SetPartyMemberPanelHP_ov000_02176134(Struct_ov000_0216258c_3* panel, unsigned short hp);
extern "C" void SetPartyMemberPanelMP_ov000_02176150(Struct_ov000_0216258c_3* panel, unsigned short mp);

// USA: RefreshPartyMemberPanelHPAndMP_ov000_0216258c
extern "C" ARM void RefreshPartyMemberPanelHPAndMP_ov000_0216258c(Struct_ov000_0216258c_2* battleScene) {
    GameState* gameState = GameState::GetInstance();
    for (int i = 0; i < 4; i++) {
        if (!IsPartyMemberInBattle_020a35e0(battleScene->pBattleSetup_2a0_, i & 0xff)) continue;
        GameObject* member = GetPartyMemberBaseByIndex_0200ff1c(gameState, i);
        if (!member) continue;
        Struct_ov000_0216258c_3* panel = FindPartyMemberPanel_ov000_02161318(battleScene->battleUI_3760_, i);
        if (!panel) continue;
        if (panel->currHP_c_ == 0 && !(((Struct_ov000_0216258c*)member->currentStats_)->statusFlags_14_ & 1)) {
            ClearPanelCommand_ov000_0217f518(panel);
        }
        unsigned short currHP = member->currentStats_->primaryStats.currHP;
        SetPartyMemberPanelHP_ov000_02176134(panel, currHP);
        panel->currHP_c_ = currHP;
        unsigned short currMP = member->currentStats_->primaryStats.currMP;
        SetPartyMemberPanelMP_ov000_02176150(panel, currMP);
        panel->currMP_e_ = currMP;
        panel->maxHP_8_ = member->baseStats_->primaryStats.maxHP;
        panel->maxMP_a_ = member->baseStats_->primaryStats.maxMP;
    }
}
