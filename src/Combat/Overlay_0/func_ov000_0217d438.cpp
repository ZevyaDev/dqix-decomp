#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

struct Struct_0205c570;
struct SoundEffectManager_02108760;
struct TextWindowManager_0205d6a0;

struct Struct_ov000_0217d438 {
#if defined(jpn)
    char unknown_0_[0x8b4];
#else
    char unknown1_0_[0x94c];
#endif
    int tactic_94c_;
};

struct Struct_ov000_0217d438_2 {
    char unknown_0_[0x24];
    unsigned char flags_24_;
    char unknown_25_[0x4c - 0x25];
    int memberIndex_4c_;
#if defined(jpn)
    char unknown_50_[0x488 - 0x50];
#else
    char unknown1_50_[0x448 - 0x50];
#endif
};

struct Struct_ov000_0217d438_3 {
    char unknown_0_[0x188];
    char windowManager_188_[0x958 - 0x188];
    struct Struct_ov000_0217d438_2 panels_958_[4];
#if defined(jpn)
    char unknown_1b78_[0x1f98 - (0x958 + 4 * 0x488)];
#else
    char unknown_1a78_[0x1d60 - 0x1a78];
#endif
    unsigned char windowStack_1d60_[8];
    signed char windowStackTop_1d68_;
    char unknown_1d69_[0x1d6b - 0x1d69];
    signed char memberListRow_1d6b_;
    signed char tacticRow_1d6c_;
    char unknown_1d6d_[0x1d72 - 0x1d6d];
    unsigned short flags_1d72_;
    signed char memberIndices_1d74_[4];
};

extern "C" int GetCursorIndex_0205d794(struct Struct_0205c570* windowManager);
extern "C" void PlaySoundEffect_0205eaa0(struct SoundEffectManager_02108760* manager, int soundEffectIndex, int handle);
extern "C" void CloseTextWindows_0205d6a0(struct TextWindowManager_0205d6a0* windowManager, int isAll);
extern "C" int IsBattleMenuCancelPressed_ov000_0217c5f4(void* battleUI);
extern "C" int IsBattleMenuConfirmPressed_ov000_0217c594(void* battleUI, int delay);
extern "C" void ConfigureBattleMenuCursors_ov000_0217c638(void* battleUI, int panelCount, int enemyTargetCount);
extern "C" void* FindPartyMemberPanel_ov000_02161318(void* battleUI, int memberIndex);
extern "C" struct Struct_ov000_0217d438* func_02053c6c(unsigned char* gameObject);
extern "C" void SetPanelTacticOrStatusText_ov000_02170ffc(void* panel);
extern "C" int RefreshBattleTacticsMemberMenuText_ov000_02177798(void* battleUI);
extern "C" void SendPartyTacticsAndPositions_ov017_021c847c();
extern "C" void RestartPartyCommandInput_ov000_0217fa60(void* battleUI);
extern "C" void ResetToPartyCommandMenu_ov000_02174c14(void* battleUI);
extern struct SoundEffectManager_02108760 gSoundEffectManager_02108760;

static inline int inline_ov000_02156cc4_2(signed char arg0) {
    return arg0 >= 0 && arg0 <= 3;
}

// USA: UpdateBattleTacticsMenu_ov000_0217d438
extern "C" ARM void UpdateBattleTacticsMenu_ov000_0217d438(struct Struct_ov000_0217d438_3* battleUI, int panelCount, int enemyTargetCount) {
    battleUI->flags_1d72_ |= 0x100;
    battleUI->tacticRow_1d6c_ = GetCursorIndex_0205d794((struct Struct_0205c570*)battleUI->windowManager_188_);
    if (IsBattleMenuConfirmPressed_ov000_0217c594(battleUI, 0) != 0) {
        PlaySoundEffect_0205eaa0(&gSoundEffectManager_02108760, 1, 0);
        GameState* gameState = GameState::GetInstance();
        battleUI->flags_1d72_ |= 0x100;
        signed char memberIndex = battleUI->memberIndices_1d74_[battleUI->memberListRow_1d6b_];
        if (inline_ov000_02156cc4_2(memberIndex)) {
            void* panel = FindPartyMemberPanel_ov000_02161318(battleUI, memberIndex);
            if (panel != NULL) {
                GameObject* member = gameState->GetPartyMemberByIndex(memberIndex);
                if (member != NULL) {
                    struct Struct_ov000_0217d438* memberData = func_02053c6c((unsigned char*)member);
                    if ((signed char)memberData->tactic_94c_ != battleUI->tacticRow_1d6c_) {
                        memberData->tactic_94c_ = battleUI->tacticRow_1d6c_;
                        SetPanelTacticOrStatusText_ov000_02170ffc(panel);
                        RefreshBattleTacticsMemberMenuText_ov000_02177798(battleUI);
                    }
                }
            }
        } else {
            struct Struct_ov000_0217d438_2* panel;
            for (int i = 0; i < 4; i++) {
                panel = &battleUI->panels_958_[i];
                GameObject* member = gameState->GetPartyMemberByIndex(panel->memberIndex_4c_);
                if (member == NULL) {
                    continue;
                }
                if (panel->flags_24_ & 2) {
                    continue;
                }
                if (!(member->obj3D_.unknown_0_ & 0x1000)) {
                    continue;
                }
                struct Struct_ov000_0217d438* memberData = func_02053c6c((unsigned char*)member);
                if ((signed char)memberData->tactic_94c_ == battleUI->tacticRow_1d6c_) {
                    continue;
                }
                memberData->tactic_94c_ = battleUI->tacticRow_1d6c_;
                SetPanelTacticOrStatusText_ov000_02170ffc(panel);
            }
            SendPartyTacticsAndPositions_ov017_021c847c();
            RestartPartyCommandInput_ov000_0217fa60(battleUI);
            ResetToPartyCommandMenu_ov000_02174c14(battleUI);
            return;
        }
        CloseTextWindows_0205d6a0((struct TextWindowManager_0205d6a0*)battleUI->windowManager_188_, 0);
        battleUI->windowStack_1d60_[battleUI->windowStackTop_1d68_] = 0;
        battleUI->windowStackTop_1d68_ = battleUI->windowStackTop_1d68_ - 1;
        ConfigureBattleMenuCursors_ov000_0217c638(battleUI, panelCount, enemyTargetCount);
        SendPartyTacticsAndPositions_ov017_021c847c();
    } else if (IsBattleMenuCancelPressed_ov000_0217c5f4(battleUI) != 0) {
        CloseTextWindows_0205d6a0((struct TextWindowManager_0205d6a0*)battleUI->windowManager_188_, 0);
        battleUI->windowStack_1d60_[battleUI->windowStackTop_1d68_] = 0;
        battleUI->windowStackTop_1d68_ = battleUI->windowStackTop_1d68_ - 1;
        ConfigureBattleMenuCursors_ov000_0217c638(battleUI, panelCount, enemyTargetCount);
    }
}
