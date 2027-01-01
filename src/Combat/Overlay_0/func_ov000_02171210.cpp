#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" int CountListedEnemyGroups_ov000_0217538c(void* battleUI);
extern "C" int HasLearnedSkillEntry_02083b00(unsigned char* memberData, int skillEntryId);
extern "C" int CountLivingPartyMemberPanels_ov000_02175f80(void* battleUI);
extern "C" int CountShownPartyMemberPanels_ov000_0217608c(void* battleUI);

struct Struct_ov000_02184288 {
    int unknown_0_;
    int listedEnemyCount_4_;
    void* pBattleUI_8_;
};
extern struct Struct_ov000_02184288 gBattleUIContext_ov000_02184288;
extern int gPartyMemberPanelCount_ov000_02183ff0;

struct Struct_ov000_02171210 {
    char unknown_0_[4];
    unsigned int id_4_0_ : 12;
    unsigned int unknown_5_4_ : 20;
    unsigned int unknown_8_0_ : 8;
    unsigned int targetSide_9_0_ : 2;
    unsigned int unknown_9_2_ : 22;
    char unknown_c_[0x14 - 0xc];
    unsigned int unknown_14_0_ : 28;
    unsigned int targetScope_17_4_ : 4;
};

struct Struct_ov000_02171210_2 {
    char unknown_0_[0x1d];
    signed char enemyTargetSlot_1d_;
    char unknown_1e_[0x21 - 0x1e];
    signed char allyTargetRow_21_;
    char unknown_22_[0x2e - 0x22];
    signed char targetMemberIndex_2e_;
    char unknown_2f_[0x4c - 0x2f];
    int memberIndex_4c_;
#if defined(jpn)
    char unknown1_50_[0x474 - 0x50];
#else
    char unknown_50_[0x434 - 0x50];
#endif
    int highlightPulseAngle_434_;
};

// USA: StartPanelTargetSelection_ov000_02171210
extern "C" ARM int StartPanelTargetSelection_ov000_02171210(struct Struct_ov000_02171210* actionData, struct Struct_ov000_02171210_2* panel) {
    if (actionData->targetSide_9_0_ == 1) {
        panel->enemyTargetSlot_1d_ = 0;
        panel->allyTargetRow_21_ = -1;
        panel->targetMemberIndex_2e_ = -1;
        int enemyTargetScope = actionData->targetScope_17_4_;
        if (enemyTargetScope == 3) {
            return 100;
        }
        if (enemyTargetScope == 4) {
            if (gBattleUIContext_ov000_02184288.pBattleUI_8_ != NULL && CountListedEnemyGroups_ov000_0217538c(gBattleUIContext_ov000_02184288.pBattleUI_8_) == 1) {
                return 100;
            }
        } else if (gBattleUIContext_ov000_02184288.listedEnemyCount_4_ == 1) {
            return 100;
        }
        panel->highlightPulseAngle_434_ = 0;
        return 0xe;
    } else if (actionData->targetSide_9_0_ == 2) {
        GameState::GetInstance();
        panel->enemyTargetSlot_1d_ = -1;
        panel->allyTargetRow_21_ = 0;
        int allyTargetScope = actionData->targetScope_17_4_;
        if (allyTargetScope == 6) {
            GameObject* member = GetPartyMemberBaseByIndex_0200ff1c(GameState::GetInstance(), panel->memberIndex_4c_);
            if (member != NULL) {
#if defined(jpn)
                if (HasLearnedSkillEntry_02083b00(*(unsigned char**)((char*)member + 0x144), 0xe6)) {
                    allyTargetScope = 3;
                } else {
                    allyTargetScope = 2;
                }
#else
                allyTargetScope = 2;
                if (HasLearnedSkillEntry_02083b00(*(unsigned char**)((char*)member + 0x150), 0xe6)) {
                    allyTargetScope = 3;
                }
#endif
            }
        }
        int livingPanelCount = 1;
        int shownPanelCount = 1;
        if (gBattleUIContext_ov000_02184288.pBattleUI_8_ != NULL) {
            livingPanelCount = CountLivingPartyMemberPanels_ov000_02175f80(gBattleUIContext_ov000_02184288.pBattleUI_8_);
            shownPanelCount = CountShownPartyMemberPanels_ov000_0217608c(gBattleUIContext_ov000_02184288.pBattleUI_8_);
        }
        switch (allyTargetScope) {
        case 3:
        case 4:
            panel->targetMemberIndex_2e_ = panel->memberIndex_4c_;
            return 100;
        case 8:
            if (gBattleUIContext_ov000_02184288.pBattleUI_8_ != NULL) {
                if (gPartyMemberPanelCount_ov000_02183ff0 == 1 || livingPanelCount == 1 || shownPanelCount == 1) {
                    return 0x1e;
                }
            }
            return 0x14;
        case 1:
            if ((actionData->id_4_0_ == 0xb9 || actionData->id_4_0_ == 0xb6) && gBattleUIContext_ov000_02184288.pBattleUI_8_ != NULL) {
                if (gPartyMemberPanelCount_ov000_02183ff0 == 1 || livingPanelCount == 1 || shownPanelCount == 1) {
                    return 0x1e;
                }
            }
            panel->allyTargetRow_21_ = 0;
            panel->targetMemberIndex_2e_ = panel->memberIndex_4c_;
            return 100;
        case 7:
            if (shownPanelCount != 1) {
                return 0x13;
            }
            panel->allyTargetRow_21_ = 0;
            panel->targetMemberIndex_2e_ = panel->memberIndex_4c_;
            return 100;
        default:
            if (shownPanelCount != 1) {
                return 0x12;
            }
            panel->allyTargetRow_21_ = 0;
            panel->targetMemberIndex_2e_ = panel->memberIndex_4c_;
            return 100;
        }
    }
    return 100;
}
