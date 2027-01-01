#include <globaldefs.h>
#include "std_library_functions.h"

struct TextWindowManager_0205d6a0;
struct MenuCursor_0205bacc;
struct MenuCursor_0205bcdc;

extern "C" void CloseTextWindows_0205d6a0(struct TextWindowManager_0205d6a0* windowManager, int isAll);
extern "C" void EnableTouchMenuCursor_0205cef8(void* windowManager);
extern "C" void EnableKeyMenuCursor_0205cf04(void* windowManager);
extern "C" void SetMenuCursorsGrid_0205cf28(unsigned char* cursors, int columnCount, int rowCount, int isRowMajor);
extern "C" void SetMenuCursorItemCount_0205bacc(struct MenuCursor_0205bacc* cursor, int itemCount);
extern "C" void SetTouchMenuCursorIndex_0205bcdc(struct MenuCursor_0205bcdc* cursor, int index);
extern "C" void SetMenuCursorIndex_0205bb04(void* cursor, int index);

struct Struct_ov000_0217636c_2 {
#if defined(jpn)
    char unknown_0_[0x28];
#else
    char unknown1_0_[0x5c];
#endif
    void* pTextBuffer_5c_;
};
extern "C" struct Struct_ov000_0217636c_2* GetMessageWindow_020421a0();

#if defined(jpn)
extern "C" void OpenTextWindow_0205d304(void* windowManager, void* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins);
#else
extern "C" void OpenTextWindow_0205d304(void* windowManager, void* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins, int font);
#endif

struct Struct_ov000_0217636c_3 {
    int unknown_0_;
    int pageCount_4_;
};

struct Struct_ov000_0217636c {
    char unknown_0_[4];
    struct Struct_ov000_0217636c_3 unknown_4_;
    char unknown_c_[0x54 - 0xc];
    struct Struct_ov000_0217636c_3 unknown_54_;
    char unknown_5c_[0xa0 - 0x5c];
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

struct Struct_ov000_0215ab88 {
    char unknown_0_[0x38];
    struct Struct_ov000_0217636c* unknown_38_;
    char unknown_3c_[0x44 - 0x3c];
    int unknown_44_;
    int unknown_48_;
};

extern "C" void BuildPanelCommandMenuText_ov000_02176500(struct Struct_ov000_0215ab88* panel, void* textBuffer, int hasFrame);

// USA: OpenPanelCommandMenuWindow_ov000_0217636c
extern "C" ARM void OpenPanelCommandMenuWindow_ov000_0217636c(struct Struct_ov000_0215ab88* panel, int hasFrame) {
    struct Struct_ov000_0217636c* windowManager = panel->unknown_38_;
    if (windowManager != 0) {
        int panelX = panel->unknown_44_;
        int panelY = panel->unknown_48_;
        CloseTextWindows_0205d6a0((struct TextWindowManager_0205d6a0*)windowManager, 1);
        EnableTouchMenuCursor_0205cef8(windowManager);
        EnableKeyMenuCursor_0205cf04(windowManager);
        SetMenuCursorsGrid_0205cf28((unsigned char*)windowManager, 2, 3, 0);
        SetMenuCursorItemCount_0205bacc((struct MenuCursor_0205bacc*)&windowManager->unknown_4_, 6);
        SetMenuCursorItemCount_0205bacc((struct MenuCursor_0205bacc*)&windowManager->unknown_54_, 6);
        SetTouchMenuCursorIndex_0205bcdc((struct MenuCursor_0205bcdc*)&windowManager->unknown_4_, 0);
        SetMenuCursorIndex_0205bb04(&windowManager->unknown_54_, 0);
        windowManager->unknown_4_.pageCount_4_ = 1;
        windowManager->unknown_54_.pageCount_4_ = 1;
        windowManager->nextWidth_a0_ = 2;
        windowManager->nextHeight_a2_ = 1;
        windowManager->nextX_a4_ = (panelX >> 3) + 9;
        windowManager->nextY_a6_ = (panelY >> 3) + 1;
        windowManager->nextTextX_a8_ = 0xc;
        windowManager->nextTextY_aa_ = 0xe;
        windowManager->nextCharacterAdvance_ac_ = 0xa;
        windowManager->nextLineHeight_ae_ = 0xe;
        windowManager->nextWindowId_b1_ = 0xd;
        void* textBuffer = GetMessageWindow_020421a0()->pTextBuffer_5c_;
#if defined(jpn)
        memset(textBuffer, 0, 0x800);
#else
        memset(textBuffer, 0, 0x960);
#endif
        BuildPanelCommandMenuText_ov000_02176500(panel, textBuffer, hasFrame);
#if defined(jpn)
        OpenTextWindow_0205d304(panel->unknown_38_, textBuffer, 0, 1, 0, 1, 0);
#else
        OpenTextWindow_0205d304(panel->unknown_38_, textBuffer, 0, 1, 0, 1, 0, 0);
#endif
    }
}
