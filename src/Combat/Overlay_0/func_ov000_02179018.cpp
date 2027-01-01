#include <globaldefs.h>

#include "std_library_functions.h"

struct TextWindow_0205d0e0 {
    char unknown_0_[0xC2];
    short palette_c2_;
    unsigned char unknown_c4_;
    char unknown_c5_[0xE0 - 0xC5];
};

struct TextWindowManager_0205d81c {
    char unknown_0_[0x54];
    char unknown_54_[0x98 - 0x54];
    int unknown_98_;
    struct TextWindow_0205d0e0* pTextWindows_9c_;
    short unknown_a0_;
    short unknown_a2_;
    short unknown_a4_;
    short unknown_a6_;
    short unknown_a8_;
    short unknown_aa_;
    short unknown_ac_;
    short unknown_ae_;
    char cursorWindowId_b0_;
    unsigned char unknown_b1_;
    char unknown_b2_;
    unsigned char textWindowCapacity_b3_;
    unsigned char unknown_b4_;
};

struct Struct_ov000_02179018 {
    char unknown_0_[0x188];
    struct TextWindowManager_0205d81c windowManager_188_;
};

struct Struct_ov000_02179018_2 {
    char unknown_0_[0x44];
    int x_44_;
    int y_48_;
};

extern "C" int GetMessageWindow_020421a0();
extern "C" int GetMenuCursorItemCount_0205bafc(void* cursor);
extern "C" struct TextWindow_0205d0e0* FindTextWindow_0205d81c(struct TextWindowManager_0205d81c* windowManager, int windowId);
extern "C" void ShowPanelAbilityDescription_ov000_02179194(struct Struct_ov000_02179018* battleUI, struct Struct_ov000_02179018_2* panel);
extern "C" void ConfigurePanelMenuCursors_ov000_0217ab8c(struct Struct_ov000_02179018_2* panel, int panelCount, int enemyTargetCount);
extern "C" void BuildPanelAbilityListText_ov000_0217936c(struct Struct_ov000_02179018* battleUI, struct Struct_ov000_02179018_2* panel, void* textBuffer);
#if defined(jpn)
extern "C" void OpenTextWindow_0205d304(struct TextWindowManager_0205d81c* windowManager, void* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins);
#else
extern "C" void OpenTextWindow_0205d304(struct TextWindowManager_0205d81c* windowManager, void* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins, int font);
#endif
extern "C" void PositionAttachedWindowPair_ov000_02176210(struct TextWindowManager_0205d81c* windowManager, int windowId, int attachedWindowId);

// USA: OpenPanelAbilityListMenu_ov000_02179018
extern "C" ARM void OpenPanelAbilityListMenu_ov000_02179018(struct Struct_ov000_02179018* battleUI, struct Struct_ov000_02179018_2* panel, int panelCount, int enemyTargetCount) {
    ShowPanelAbilityDescription_ov000_02179194(battleUI, panel);
    int panelX = panel->x_44_;
    int panelY = panel->y_48_;
    ConfigurePanelMenuCursors_ov000_0217ab8c(panel, panelCount, enemyTargetCount);
    struct TextWindowManager_0205d81c* windowManager = &battleUI->windowManager_188_;
#if defined(jpn)
    windowManager->unknown_a0_ = 0xe;
#else
    windowManager->unknown_a0_ = 0x10;
#endif
    windowManager->unknown_a2_ = 9;
#if defined(jpn)
    windowManager->unknown_a4_ = (panelX >> 3) + 9;
#else
    windowManager->unknown_a4_ = (panelX >> 3) + 0x10;
#endif
    windowManager->unknown_a6_ = panelY >> 3;
    windowManager->unknown_a8_ = 0xc;
    windowManager->unknown_aa_ = 8;
    windowManager->unknown_ac_ = 0xa;
    windowManager->unknown_ae_ = 0xc;
    windowManager->unknown_b1_ = 0x10;
    int hasPageArrows = 0;
    if (GetMenuCursorItemCount_0205bafc(windowManager->unknown_54_) > 4) {
        hasPageArrows = 1;
    }
#if defined(jpn)
    void* textBuffer = *(void**)(GetMessageWindow_020421a0() + 0x28);
    memset(textBuffer, 0, 0x800);
#else
    void* textBuffer = *(void**)(GetMessageWindow_020421a0() + 0x5c);
    memset(textBuffer, 0, 0x960);
#endif
    BuildPanelAbilityListText_ov000_0217936c(battleUI, panel, textBuffer);
#if defined(jpn)
    OpenTextWindow_0205d304(windowManager, textBuffer, 0, 0, hasPageArrows, 1, 0);
#else
    OpenTextWindow_0205d304(windowManager, textBuffer, 0, 0, hasPageArrows, 1, 0, 0);
#endif
    struct TextWindow_0205d0e0* window = FindTextWindow_0205d81c(windowManager, 0x23);
    if (window != 0) {
        window->palette_c2_ = 0;
    }
    PositionAttachedWindowPair_ov000_02176210(&battleUI->windowManager_188_, 0x10, 0x23);
}
