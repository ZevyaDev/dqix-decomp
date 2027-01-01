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
    char unknown_0_[0xC2];
    short palette_c2_;
};
struct TextWindowManager_0205d81c;

extern "C" void ShowPanelItemDescription_ov000_0217964c(void* battleUI, void* panel);
extern "C" void ConfigurePanelMenuCursors_ov000_0217ab8c(void* panel, int panelCount, int enemyTargetCount);
extern "C" int GetMenuCursorItemCount_0205bafc(void* cursor);
extern "C" int GetMessageWindow_020421a0();
extern "C" void BuildPanelItemListText_ov000_0217979c(void* battleUI, void* panel, void* textBuffer);
#if defined(jpn)
extern "C" void OpenTextWindow_0205d304(void* windowManager, void* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins);
#else
extern "C" void OpenTextWindow_0205d304(void* windowManager, void* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins, int font);
#endif
extern "C" struct TextWindow_0205d0e0* FindTextWindow_0205d81c(struct TextWindowManager_0205d81c* windowManager, int windowId);
extern "C" void PositionAttachedWindowPair_ov000_02176210(void* windowManager, int windowId, int attachedWindowId);

// USA: OpenPanelItemListMenu_ov000_021794cc
extern "C" ARM void OpenPanelItemListMenu_ov000_021794cc(char* battleUI, void* panel, int panelCount, int enemyTargetCount) {
    ShowPanelItemDescription_ov000_0217964c(battleUI, panel);

    int panelX = *(int*)((char*)panel + 0x44);
    int panelY = *(int*)((char*)panel + 0x48);
    ConfigurePanelMenuCursors_ov000_0217ab8c(panel, panelCount, enemyTargetCount);

    char* windowManager = battleUI + 0x188;
#if defined(jpn)
    *(short*)(windowManager + 0xa0) = 0x10;
#else
    *(short*)(windowManager + 0xa0) = 0x12;
#endif
    *(short*)(windowManager + 0xa2) = 9;
#if defined(jpn)
    *(short*)(windowManager + 0xa4) = (panelX >> 3) + 9;
#else
    *(short*)(windowManager + 0xa4) = (panelX >> 3) + 0xe;
#endif
    *(short*)(windowManager + 0xa6) = (panelY >> 3);
    *(short*)(windowManager + 0xa8) = 0xc;
    *(short*)(windowManager + 0xaa) = 8;
    *(short*)(windowManager + 0xac) = 0xa;
    *(short*)(windowManager + 0xae) = 0xc;
    *(unsigned char*)(windowManager + 0xb1) = 0x11;

    int hasPageArrows = 0;
    if (GetMenuCursorItemCount_0205bafc(windowManager + 0x54) > 4) hasPageArrows = 1;

    int messageWindow = GetMessageWindow_020421a0();
    void* textBuffer = *(void**)((char*)messageWindow + REGION_OFFSET_0);
    memset(textBuffer, 0, REGION_OFFSET_1);
    BuildPanelItemListText_ov000_0217979c(battleUI, panel, textBuffer);
#if defined(jpn)
    OpenTextWindow_0205d304(windowManager, textBuffer, 0, 0, hasPageArrows, 1, 0);
#else
    OpenTextWindow_0205d304(windowManager, textBuffer, 0, 0, hasPageArrows, 1, 0, 0);
#endif

    struct TextWindow_0205d0e0* window = FindTextWindow_0205d81c((struct TextWindowManager_0205d81c*)windowManager, 0x24);
    if (window != NULL) window->palette_c2_ = 0;
    PositionAttachedWindowPair_ov000_02176210(battleUI + 0x188, 0x11, 0x24);
}
