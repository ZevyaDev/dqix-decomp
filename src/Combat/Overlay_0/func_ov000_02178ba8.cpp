#include <globaldefs.h>

#if defined(jpn)
#define REGION_OFFSET_0 0x28
#define REGION_OFFSET_1 0x800
#else
#define REGION_OFFSET_0 0x5c
#define REGION_OFFSET_1 0x960
#endif

#include "std_library_functions.h"

struct TextWindow_0205d0e0 {
    char unknown_0_[0xc2];
    short palette_c2_;
};

struct TextWindowManager_0205d81c {
    char unknown_0_[0x54];
    int unknown_54_;
    char unknown_58_[0xa0 - 0x58];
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
};

struct Struct_ov000_02178ba8 {
    char unknown_0_[REGION_OFFSET_0];
    void* pTextBuffer_5c_;
};

struct Struct_ov000_02178ba8_2 {
    char unknown_0_[0x44];
    int x_44_;
    int y_48_;
};

struct Struct_ov000_02178ba8_3 {
    char unknown_0_[0x188];
    TextWindowManager_0205d81c windowManager_188_;
};

extern "C" Struct_ov000_02178ba8* GetMessageWindow_020421a0();
extern "C" int GetMenuCursorItemCount_0205bafc(void* cursor);
extern "C" TextWindow_0205d0e0* FindTextWindow_0205d81c(TextWindowManager_0205d81c* windowManager, int windowId);
extern "C" void ShowPanelSpellDescription_ov000_02178d28(Struct_ov000_02178ba8_3* battleUI, Struct_ov000_02178ba8_2* panel);
extern "C" void ConfigurePanelMenuCursors_ov000_0217ab8c(Struct_ov000_02178ba8_2* panel, int panelCount, int enemyTargetCount);
extern "C" void BuildSpellListText_ov000_02178f28(Struct_ov000_02178ba8_3* battleUI, Struct_ov000_02178ba8_2* panel, void* textBuffer);
#if defined(jpn)
extern "C" void OpenTextWindow_0205d304(TextWindowManager_0205d81c* windowManager, void* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins);
#else
extern "C" void OpenTextWindow_0205d304(TextWindowManager_0205d81c* windowManager, void* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins, int font);
#endif
extern "C" void PositionAttachedWindowPair_ov000_02176210(TextWindowManager_0205d81c* windowManager, int windowId, int attachedWindowId);

// USA: OpenPanelSpellListMenu_ov000_02178ba8
extern "C" ARM void OpenPanelSpellListMenu_ov000_02178ba8(Struct_ov000_02178ba8_3* battleUI, Struct_ov000_02178ba8_2* panel, int panelCount, int enemyTargetCount) {
    ShowPanelSpellDescription_ov000_02178d28(battleUI, panel);
    int panelX = panel->x_44_;
    int panelY = panel->y_48_;
    ConfigurePanelMenuCursors_ov000_0217ab8c(panel, panelCount, enemyTargetCount);
    TextWindowManager_0205d81c* windowManager = &battleUI->windowManager_188_;
#if defined(jpn)
    windowManager->unknown_a0_ = 0xd;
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
    windowManager->unknown_b1_ = 0xf;
    int hasPageArrows = 0;
    if (GetMenuCursorItemCount_0205bafc(&windowManager->unknown_54_) > 4) {
        hasPageArrows = 1;
    }
    void* textBuffer = GetMessageWindow_020421a0()->pTextBuffer_5c_;
    memset(textBuffer, 0, REGION_OFFSET_1);
    BuildSpellListText_ov000_02178f28(battleUI, panel, textBuffer);
#if defined(jpn)
    OpenTextWindow_0205d304(windowManager, textBuffer, 0, 0, hasPageArrows, 1, 0);
#else
    OpenTextWindow_0205d304(windowManager, textBuffer, 0, 0, hasPageArrows, 1, 0, 0);
#endif
    TextWindow_0205d0e0* window = FindTextWindow_0205d81c(windowManager, 0x22);
    if (window != NULL) {
        window->palette_c2_ = 0;
    }
    PositionAttachedWindowPair_ov000_02176210(&battleUI->windowManager_188_, 0xf, 0x22);
}
