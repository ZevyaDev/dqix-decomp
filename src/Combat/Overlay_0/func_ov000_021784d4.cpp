#include <globaldefs.h>
#include "std_library_functions.h"
#include "Combat/Main/BattleList.h"
#include "GameState/GameState.h"

struct Struct_ov000_021784d4 {
    char unknown_0_[0xa0];
    short nextWidth_a0_;
    short nextHeight_a2_;
    short nextX_a4_;
    short nextY_a6_;
    short nextTextX_a8_;
    short nextTextY_aa_;
    short nextCharacterAdvance_ac_;
    short nextLineHeight_ae_;
    char unknown_b0_;
    unsigned char nextWindowId_b1_;
};

struct Struct_ov000_021784d4_2 {
    char unknown_0_[0x79];
    unsigned char lineUpMemberCount_79_;
    char unknown_7a_[0x10e];
    struct Struct_ov000_021784d4 windowManager_188_;
};

struct Struct_ov000_021784d4_3 {
    char unknown_0_[0x44];
    int x_44_;
    int y_48_;
};

struct Struct_ov000_02178074_4 {
#if defined(jpn)
    char unknown_0_[0x28];
#else
    char unknown1_0_[0x5c];
#endif
    char* pTextBuffer_5c_;
};

extern "C" Struct_ov000_02178074_4* GetMessageWindow_020421a0();

extern "C" void ConfigureBattleMenuCursors_ov000_0217c638(struct Struct_ov000_021784d4_2* battleUI, int panelCount, int enemyTargetCount);
extern "C" void BuildBattleLineUpMenuText_ov000_02178648(struct Struct_ov000_021784d4_2* battleUI, void* textBuffer);
#if defined(jpn)
extern "C" void OpenTextWindow_0205d304(struct Struct_ov000_021784d4* windowManager, void* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins);
#else
extern "C" void OpenTextWindow_0205d304(struct Struct_ov000_021784d4* windowManager, void* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins, int font);
#endif

// USA: OpenBattleLineUpMenu_ov000_021784d4
extern "C" ARM void OpenBattleLineUpMenu_ov000_021784d4(struct Struct_ov000_021784d4_2* battleUI, struct Struct_ov000_021784d4_3* panel, int panelCount, int enemyTargetCount) {
    if (panel == 0) {
        return;
    }
    int panelX = panel->x_44_;
    int panelY = panel->y_48_;
    GetParty_02010828(GameState::GetInstance());
    unsigned char lineUpMemberCount = battleUI->lineUpMemberCount_79_;
    ConfigureBattleMenuCursors_ov000_0217c638(battleUI, panelCount, enemyTargetCount);
    struct Struct_ov000_021784d4* windowManager = &battleUI->windowManager_188_;
#if defined(jpn)
    windowManager->nextWidth_a0_ = 0xa;
#else
    windowManager->nextWidth_a0_ = 0x10;
#endif
    windowManager->nextHeight_a2_ = 1;
    windowManager->nextX_a4_ = (panelX >> 3) + 9;
    windowManager->nextY_a6_ = (panelY >> 3) + 1;
    windowManager->nextTextX_a8_ = 0xc;
    windowManager->nextTextY_aa_ = 0xa;
    windowManager->nextCharacterAdvance_ac_ = 0xa;
    windowManager->nextLineHeight_ae_ = 0xd;
    if (lineUpMemberCount == 2) {
        windowManager->nextTextX_a8_ = 0xc;
        windowManager->nextTextY_aa_ = 0xa;
    }
    if (lineUpMemberCount == 3) {
        windowManager->nextTextX_a8_ = 0xc;
        windowManager->nextTextY_aa_ = 8;
    }
    if (lineUpMemberCount == 4) {
        windowManager->nextTextX_a8_ = 0xc;
        windowManager->nextTextY_aa_ = 4;
        windowManager->nextCharacterAdvance_ac_ = 0xa;
        windowManager->nextLineHeight_ae_ = 0xb;
    }
    windowManager->nextWindowId_b1_ = 8;
    char* textBuffer = GetMessageWindow_020421a0()->pTextBuffer_5c_;
#if defined(jpn)
    memset(textBuffer, 0, 0x800);
#else
    memset(textBuffer, 0, 0x960);
#endif
    BuildBattleLineUpMenuText_ov000_02178648(battleUI, textBuffer);
#if defined(jpn)
    OpenTextWindow_0205d304(&battleUI->windowManager_188_, textBuffer, 0, 1, 0, 1, 0);
#else
    OpenTextWindow_0205d304(windowManager, textBuffer, 0, 1, 0, 1, 0, 0);
#endif
}
