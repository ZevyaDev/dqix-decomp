#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/GameResources.h"

#if defined(jpn)
#define func_ov017_021b8478 func_ov017_021b8988
#endif

#if defined(jpn)
#define func_ov017_021b8468 func_ov017_021b8978
#endif

#if defined(jpn)
struct Struct_ov000_021759f4_2 {
    char unknown_0_[0x3508];
    void* pBattleManager_3508_;
};
#endif

struct BattleSetup_020a36a8;

struct Struct_ov000_021643d4_8 {
    char unknown_0_[0x10];
    signed char windowStack_10_[8];
    signed char windowStackTop_18_;
    char unknown_19_[0x1c - 0x19];
    signed char commandType_1c_;
    signed char enemyTargetSlot_1d_;
    char unknown_1e_[0x26 - 0x1e];
    short actionId_26_;
    char unknown_28_[0x2e - 0x28];
    signed char targetMemberIndex_2e_;
};

struct Struct_ov000_021759f4_3 {
#if defined(jpn)
    char unknown_0_[0x8b8];
#else
    char unknown1_0_[0x950];
#endif
    int vocation_950_;
};

struct Struct_ov000_021759f4_4 {
#if defined(jpn)
    char unknown_0_[0x144];
#else
    char unknown1_0_[0x150];
#endif
    struct Struct_ov000_021759f4_3* pPartyMemberData_150_;
};

struct Struct_ov000_021759f4_5 {
    short savedActionIds_0_[4];
    signed char savedEnemyTargetSlots_8_[4];
    signed char savedTargetMemberIndices_c_[4];
    char unknown_10_[0x20 - 0x10];
    int scriptedBattleId_20_;
#if defined(jpn)
    char unknown1_24_[0x1faa - 0x24];
#else
    char unknown_24_[0x1d72 - 0x24];
#endif
    unsigned short flags_1d72_;
};

struct Struct_ov000_021759f4 {
#if defined(jpn)
    char unknown_0_[0xe30];
#else
    char unknown1_0_[0xeb4];
#endif
    unsigned char isCoOpDeGraceStarted_eb4_;
};

extern "C" struct BattleSetup_020a36a8* func_ov017_021b8478(void* battleManager);
extern "C" int IsProtagonistBattleOwner_020a36a8(struct BattleSetup_020a36a8* battleSetup);
extern "C" struct Struct_ov000_021759f4* func_ov017_021b8468(void* battleManager);
extern "C" struct Struct_ov000_021643d4_8* FindPartyMemberPanel_ov000_02161318(void* battleUI, int memberIndex);
extern "C" int IsPanelMemberIncapacitated_ov000_021719f8(int* panel);
extern "C" void SendCoOpDeGraceStart_ov017_021c9cd8(unsigned char isCoOpDeGraceStarted);
extern unsigned short gVocationCoupDeGraceActionIds_ov000_02183444[];

// USA: TryStartCoOpDeGrace_ov000_021759f4
extern "C" ARM int TryStartCoOpDeGrace_ov000_021759f4(struct Struct_ov000_021759f4_5* battleUI) {
#if defined(jpn)
    void* battleManager = ((Struct_ov000_021759f4_2*)GetGameResources())->pBattleManager_3508_;
#else
    void* battleManager = GetGameResources()->unknown_ptr_3718;
#endif
    struct BattleSetup_020a36a8* battleSetup = func_ov017_021b8478(battleManager);
    if (battleUI->flags_1d72_ & 0x200) {
        return 0;
    }
    if (battleUI->flags_1d72_ & 0x400) {
        return 0;
    }
    if (battleSetup != NULL && !IsProtagonistBattleOwner_020a36a8(battleSetup)) {
        struct Struct_ov000_021759f4* battleScene = func_ov017_021b8468(battleManager);
        if (battleScene != NULL) {
            return battleScene->isCoOpDeGraceStarted_eb4_;
        }
    }

    GameState* gameState = GameState::GetInstance();
    unsigned char electroLightMemberCount = 0;
    unsigned char readyMemberCount = 0;
    for (int i = 0; i < 4; i++) {
        struct Struct_ov000_021643d4_8* panel = FindPartyMemberPanel_ov000_02161318(battleUI, i);
        if (panel == NULL) {
            break;
        }
        if (IsPanelMemberIncapacitated_ov000_021719f8((int*)panel) != 0 || panel->windowStack_10_[panel->windowStackTop_18_] != 100 ||
            panel->commandType_1c_ != 5) {
            break;
        }
        GameObject* partyMember = gameState->GetPartyMemberByIndex(i);
        if (partyMember == NULL) {
            break;
        }
        int vocation = ((struct Struct_ov000_021759f4_4*)partyMember)->pPartyMemberData_150_->vocation_950_;
        unsigned short coupDeGraceActionId = gVocationCoupDeGraceActionIds_ov000_02183444[vocation];
        if (coupDeGraceActionId != panel->actionId_26_) {
            break;
        }
        battleUI->savedActionIds_0_[i] = panel->actionId_26_;
        battleUI->savedEnemyTargetSlots_8_[i] = panel->enemyTargetSlot_1d_;
        battleUI->savedTargetMemberIndices_c_[i] = panel->targetMemberIndex_2e_;
        if (battleUI->scriptedBattleId_20_ >= 0 && (vocation == 6 || vocation == 0xb)) {
            electroLightMemberCount++;
        }
        readyMemberCount++;
    }
    if (readyMemberCount == 4 && electroLightMemberCount != 4) {
        SendCoOpDeGraceStart_ov017_021c9cd8(1);
        return 1;
    }
    return 0;
}
