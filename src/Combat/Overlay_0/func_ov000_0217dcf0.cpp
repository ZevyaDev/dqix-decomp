#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
enum { Enum_ov000_0217dcf0_7520 = 0x1f98, Enum_ov000_0217dcf0_7528 = 0x1fa0,
       Enum_ov000_0217dcf0_7531 = 0x1fa3, Enum_ov000_0217dcf0_7538 = 0x1faa };
#else
enum { Enum_ov000_0217dcf0_7520 = 0x1d60, Enum_ov000_0217dcf0_7528 = 0x1d68,
       Enum_ov000_0217dcf0_7531 = 0x1d6b, Enum_ov000_0217dcf0_7538 = 0x1d72 };
#endif

struct Struct_0205c570;
struct TextWindowManager_0205d6a0;
struct SoundEffectManager_02108760;

extern "C" int GetCursorIndex_0205d794(struct Struct_0205c570* windowManager);
extern "C" void PlaySoundEffect_0205eaa0(struct SoundEffectManager_02108760* manager, int soundEffectIndex, int handle);
extern "C" void CloseTextWindows_0205d6a0(struct TextWindowManager_0205d6a0* windowManager, int isAll);
extern "C" int IsBattleMenuCancelPressed_ov000_0217c5f4(void* battleUI);
extern "C" int IsBattleMenuConfirmPressed_ov000_0217c594(void* battleUI, int delay);
extern "C" void RebuildBattleMenuWindowText_ov000_02176e3c(void* battleUI, int panel, int windowId, int panelCount, int enemyTargetCount, int hasCursorMark);
extern "C" void ConfigureBattleMenuCursors_ov000_0217c638(void* battleUI, int panelCount, int enemyTargetCount);
extern "C" void SendPartyTacticsAndPositions_ov017_021c847c(void);

extern char gSoundEffectManager_02108760[];

struct Struct_ov000_0217dcf0 {
    char unknown_0_[0x3c];
    unsigned int unknown_3c_0_ : 30;
    unsigned int isInBackLine_3f_6_ : 1;
    unsigned int unknown_3f_7_ : 1;
};

struct Struct_ov000_0217dcf0_2 {
    char unknown_0_[0x4c];
    int memberIndex_4c_;
#if defined(jpn)
    char unknown_50_[0x488 - 0x50];
#else
    char unknown1_50_[0x448 - 0x50];
#endif
};

// USA: UpdateBattleLineUpMenu_ov000_0217dcf0
extern "C" ARM void UpdateBattleLineUpMenu_ov000_0217dcf0(char* battleUI, int panelCount, int enemyTargetCount) {
    *(unsigned short*)(battleUI + Enum_ov000_0217dcf0_7538) |= 0x100;
    *(unsigned char*)(battleUI + Enum_ov000_0217dcf0_7531) = GetCursorIndex_0205d794((struct Struct_0205c570*)(battleUI + 0x188));
    if (IsBattleMenuConfirmPressed_ov000_0217c594(battleUI, 0)) {
        PlaySoundEffect_0205eaa0((struct SoundEffectManager_02108760*)gSoundEffectManager_02108760, 1, 0);
        GameState* gameState = GameState::GetInstance();
        unsigned char* party = (unsigned char*)GetParty_02010828(gameState);
        signed char row = *(signed char*)(battleUI + Enum_ov000_0217dcf0_7531);
        if (row < party[0xf7c]) {
            struct Struct_ov000_0217dcf0_2* panel = &((struct Struct_ov000_0217dcf0_2*)(battleUI + 0x958))[*(signed char*)(battleUI + row + 0x70)];
            GameObject* member = gameState->GetPartyMemberByIndex((signed char)panel->memberIndex_4c_);
            if (member != NULL) {
                struct Struct_ov000_0217dcf0* baseStats = (struct Struct_ov000_0217dcf0*)member->baseStats_;
                unsigned short isInBackLine = baseStats->isInBackLine_3f_6_;
                isInBackLine++;
                isInBackLine %= 2;
                baseStats->isInBackLine_3f_6_ = isInBackLine;
                RebuildBattleMenuWindowText_ov000_02176e3c(battleUI, 0, *(signed char*)(battleUI + *(signed char*)(battleUI + Enum_ov000_0217dcf0_7528) + Enum_ov000_0217dcf0_7520), panelCount, enemyTargetCount, 0);
                SendPartyTacticsAndPositions_ov017_021c847c();
            }
        }
    } else if (IsBattleMenuCancelPressed_ov000_0217c5f4(battleUI)) {
        CloseTextWindows_0205d6a0((struct TextWindowManager_0205d6a0*)(battleUI + 0x188), 0);
        *(unsigned char*)(battleUI + *(signed char*)(battleUI + Enum_ov000_0217dcf0_7528) + Enum_ov000_0217dcf0_7520) = 0;
        *(signed char*)(battleUI + Enum_ov000_0217dcf0_7528) = *(signed char*)(battleUI + Enum_ov000_0217dcf0_7528) - 1;
        ConfigureBattleMenuCursors_ov000_0217c638(battleUI, panelCount, enemyTargetCount);
    }
}
