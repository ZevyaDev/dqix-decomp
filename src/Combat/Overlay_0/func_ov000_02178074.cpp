#include "Combat/TryApplyElemFields.h"
#include <globaldefs.h>
#include "std_library_functions.h"

struct TextWindowManager_0205d81c;
struct TextWindowManager_0205d5d0;

struct TextWindow_0205d0e0 {
    char unknown_0_[0xc2];
    short palette_c2_;
};

struct Struct_ov000_02178074 {
    char unknown_0_[0x58];
    int pageCount_58_;
    char unknown_5c_[0x44];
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

struct Struct_ov000_02178074_2 {
    char unknown_0_[0x188];
    struct Struct_ov000_02178074 windowManager_188_;
};

struct Struct_ov000_02178074_3 {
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
extern "C" struct TextWindow_0205d0e0* FindTextWindow_0205d81c(struct TextWindowManager_0205d81c* windowManager, int windowId);
extern "C" void ShowItemDescriptionWindow_ov000_021781f8(struct Struct_ov000_02178074_2* battleUI, struct Struct_ov000_02178074_3* panel);
extern "C" void ConfigureBattleMenuCursors_ov000_0217c638(struct Struct_ov000_02178074_2* battleUI, int panelCount, int enemyTargetCount);
extern "C" void BuildBattleWeaponListText_ov000_0217831c(struct Struct_ov000_02178074_2* battleUI, void* textBuffer);
extern "C" void PositionAttachedWindowPair_ov000_02176210(struct Struct_ov000_02178074* windowManager, int windowId, int attachedWindowId);
#if defined(jpn)
extern "C" void OpenTextWindow_0205d304(struct Struct_ov000_02178074* windowManager, void* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins);
#else
extern "C" void OpenTextWindow_0205d304(struct Struct_ov000_02178074* windowManager, void* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins, int font);
#endif

// USA: OpenBattleWeaponListMenu_ov000_02178074
extern "C" ARM void OpenBattleWeaponListMenu_ov000_02178074(struct Struct_ov000_02178074_2* battleUI, struct Struct_ov000_02178074_3* panel, int panelCount, int enemyTargetCount) {
    if (panel == 0) {
        return;
    }
    int panelX = panel->x_44_;
    int panelY = panel->y_48_;
    ShowItemDescriptionWindow_ov000_021781f8(battleUI, panel);
    ConfigureBattleMenuCursors_ov000_0217c638(battleUI, panelCount, enemyTargetCount);
    struct Struct_ov000_02178074* windowManager = &battleUI->windowManager_188_;
#if defined(jpn)
    windowManager->nextWidth_a0_ = 0x10;
#else
    windowManager->nextWidth_a0_ = 0x12;
#endif
    windowManager->nextHeight_a2_ = 9;
#if defined(jpn)
    windowManager->nextX_a4_ = (panelX >> 3) + 9;
#else
    windowManager->nextX_a4_ = (panelX >> 3) + 0xe;
#endif
    windowManager->nextY_a6_ = panelY >> 3;
    windowManager->nextTextX_a8_ = 0xc;
    windowManager->nextTextY_aa_ = 8;
    windowManager->nextCharacterAdvance_ac_ = 0xa;
    windowManager->nextLineHeight_ae_ = 0xc;
    windowManager->nextWindowId_b1_ = 7;
#if defined(jpn)
    char* textBuffer;
#endif
    int pageCount = windowManager->pageCount_58_;
#if defined(jpn)
    textBuffer = GetMessageWindow_020421a0()->pTextBuffer_5c_;
#else
    char* textBuffer = GetMessageWindow_020421a0()->pTextBuffer_5c_;
#endif
#if defined(jpn)
    memset(textBuffer, 0, 0x800);
#else
    memset(textBuffer, 0, 0x960);
#endif
    BuildBattleWeaponListText_ov000_0217831c(battleUI, textBuffer);
    int hasPageArrows = (pageCount > 1) ? 1 : 0;
#if defined(jpn)
    OpenTextWindow_0205d304(&battleUI->windowManager_188_, textBuffer, 0, 0, hasPageArrows, 1, 0);
#else
    OpenTextWindow_0205d304(windowManager, textBuffer, 0, 0, hasPageArrows, 1, 0, 0);
#endif
    struct TextWindow_0205d0e0* descriptionWindow = FindTextWindow_0205d81c((struct TextWindowManager_0205d81c*)windowManager, 0x21);
    if (descriptionWindow != 0) {
        descriptionWindow->palette_c2_ = 0;
    }
#if defined(jpn)
    PositionAttachedWindowPair_ov000_02176210(&battleUI->windowManager_188_, 7, 0x21);
#else
    PositionAttachedWindowPair_ov000_02176210(windowManager, 7, 0x21);
#endif
#if defined(jpn)
    SetTextWindowText_0205d5d0((struct TextWindowManager_0205d5d0*)&battleUI->windowManager_188_, 7, (int)textBuffer, 1);
#else
    SetTextWindowText_0205d5d0((struct TextWindowManager_0205d5d0*)windowManager, 7, (int)textBuffer, 1, 0);
#endif
}
