#include <globaldefs.h>
#include "GameState/GameState.h"

struct Struct_ov000_02169850_3 { unsigned short actionId_0_; unsigned char targetIndex_2_; unsigned char targetGroup_3_; unsigned char flags_4_; };
struct Struct_02053dc0;
extern "C" Struct_ov000_02169850_3* GetBattleCommand_02053dc0(Struct_02053dc0*);
struct Struct_ov000_02169850 {
    char unknown_0_[0x1d];
    unsigned char enemyTargetSlot_1d_;
    char unknown_1e_[0x10];
    signed char targetMemberIndex_2e_;
    char unknown_2f_[0x1d];
    int memberIndex_4c_;
#if defined(jpn)
    char unknown_50_[0x438];
#else
    char unknown1_50_[0x3f8];
#endif
};
struct Struct_ov000_02169850_2 {
#if defined(jpn)
    char unknown_0_[0x21c];
#else
    char unknown1_0_[0x2a0];
#endif
    unsigned char* pBattleSetup_2a0_;
#if defined(jpn)
    char unknown_220_[0x34fc];
#else
    char unknown_2a4_[0x34bc];
#endif
    char battleUI_3760_[0x958];
    Struct_ov000_02169850 panels_40b8_[4];
#if defined(jpn)
    char unknown_5294_[0x8ac];
#else
    char unknown_51d8_[0x778];
#endif
    unsigned char fleeResult_5950_;
};
struct Struct_ov000_02169850_4 {
    unsigned char unknown_0_;
    unsigned char commandType_1_;
    char unknown_2_[4];
    short itemId_6_;
    unsigned short actionId_8_;
};
struct Struct_ov000_0215767c_8 { char unknown_0_[0x16]; unsigned short unknown_16_; };
extern "C" int IsPartyMemberInBattle_020a35e0(unsigned char*, unsigned char);
extern "C" void GetPartyMemberCommand_ov000_02162c14(Struct_ov000_02169850_2*, int, Struct_ov000_02169850_4*);
extern "C" Struct_ov000_0215767c_8* FindPanelItemData_ov000_02171d90(Struct_ov000_02169850*, int);
extern "C" int GetEnemyTargetGroupIndex_ov000_021761c8(char*, int);
extern "C" int GetEnemyTargetCombatantIndex_ov000_021761ec(char*, int);
extern "C" void SetCombatantTarget_02049458(unsigned char*, unsigned char);
static inline int inline_ov000_02169850(int arg0) { return arg0 >= 0 && arg0 <= 3; }

// USA: SetPartyBattleCommandsFromPanels_ov000_02169850
extern "C" ARM void SetPartyBattleCommandsFromPanels_ov000_02169850(Struct_ov000_02169850_2* battleScene) {
    GameState* gameState = GameState::GetInstance();
    for (int i = 0; i < 4; ++i) {
        if (!IsPartyMemberInBattle_020a35e0(battleScene->pBattleSetup_2a0_, i)) continue;
        GameObject* partyMember = GetPartyMemberBaseByIndex_0200ff1c(gameState, i);
        if (!partyMember) continue;
        Struct_ov000_02169850_3* battleCommand = GetBattleCommand_02053dc0((Struct_02053dc0*)partyMember);
        if (!battleCommand) continue;
        int actionId;
        Struct_ov000_02169850* panel;
        if (inline_ov000_02169850(i)) {
            for (int j = 0; j < 4; ++j) {
                if (i == battleScene->panels_40b8_[j].memberIndex_4c_) {
                    panel = &battleScene->panels_40b8_[j];
                    goto found;
                }
            }
        }
        panel = 0;
    found:
        if (!panel) continue;
        Struct_ov000_02169850_4 command;
        GetPartyMemberCommand_ov000_02162c14(battleScene, i, &command);
        actionId = 1;
        if (command.commandType_1_ == 0) {}
        else if (command.commandType_1_ == 1) actionId = command.actionId_8_;
        else if (command.commandType_1_ == 2) actionId = 3;
        else if (command.commandType_1_ == 3) actionId = command.actionId_8_;
        else if (command.commandType_1_ == 4) {
            Struct_ov000_0215767c_8* itemData = FindPanelItemData_ov000_02171d90(panel, command.itemId_6_);
            if (itemData) actionId = itemData->unknown_16_;
        } else if (command.commandType_1_ == 5) actionId = command.actionId_8_;
        else if (command.commandType_1_ == 6) {
            if (battleScene->fleeResult_5950_ == 3 || battleScene->fleeResult_5950_ == 4) {
                actionId = 0;
                battleCommand->flags_4_ |= 1;
            } else actionId = 0x1f6;
        }
        battleCommand->actionId_0_ = actionId;
        int targetMemberIndex = panel->targetMemberIndex_2e_;
        unsigned char enemyTargetSlot = panel->enemyTargetSlot_1d_;
        if (inline_ov000_02169850(targetMemberIndex)) {
            battleCommand->targetGroup_3_ = 0;
            battleCommand->targetIndex_2_ = targetMemberIndex;
        } else if (enemyTargetSlot >= 8) {
            battleCommand->targetGroup_3_ = 0;
            battleCommand->targetIndex_2_ = 0;
        } else {
            battleCommand->targetGroup_3_ = GetEnemyTargetGroupIndex_ov000_021761c8(battleScene->battleUI_3760_, enemyTargetSlot);
            battleCommand->targetIndex_2_ = GetEnemyTargetCombatantIndex_ov000_021761ec(battleScene->battleUI_3760_, enemyTargetSlot);
        }
        SetCombatantTarget_02049458((unsigned char*)partyMember, battleCommand->targetIndex_2_);
    }
}
