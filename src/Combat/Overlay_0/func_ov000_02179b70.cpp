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
    unsigned short palette_c2_;
    char unknown_c4_[0xe0 - 0xc4];
};

struct TextWindowManager_0205d81c;

extern "C" void ShowPanelCoupDeGraceDescription_ov000_02179cdc(void* battleUI, void* panel);
extern "C" void ConfigurePanelMenuCursors_ov000_0217ab8c(void* panel, int panelCount, int enemyTargetCount);
extern "C" int GetMessageWindow_020421a0(void);
extern "C" void BuildCoupDeGraceMenuText_ov000_02179ed8(void* battleUI, void* panel, void* textBuffer);
#if defined(jpn)
extern "C" void OpenTextWindow_0205d304(void* windowManager, void* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins);
#else
extern "C" void OpenTextWindow_0205d304(void* windowManager, void* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins, int font);
#endif
extern "C" struct TextWindow_0205d0e0* FindTextWindow_0205d81c(struct TextWindowManager_0205d81c* windowManager, int windowId);
extern "C" void PositionAttachedWindowPair_ov000_02176210(void* windowManager, int windowId, int attachedWindowId);

// USA: OpenPanelCoupDeGraceMenu_ov000_02179b70
extern "C" ARM void OpenPanelCoupDeGraceMenu_ov000_02179b70(char* battleUI, void* panel, int panelCount, int enemyTargetCount) {
    ShowPanelCoupDeGraceDescription_ov000_02179cdc(battleUI, panel);
    int panelX = *(int*)((char*)panel + 0x44);
    int panelY = *(int*)((char*)panel + 0x48);
    ConfigurePanelMenuCursors_ov000_0217ab8c(panel, panelCount, enemyTargetCount);

    char* windowManager = battleUI + 0x188;
#if defined(jpn)
    *(short*)(windowManager + 0xa0) = 0xd;
#else
    *(short*)(windowManager + 0xa0) = 0x10;
#endif
    *(short*)(windowManager + 0xa2) = 1;
    *(short*)(windowManager + 0xa4) = (panelX >> 3) + 0x10;
    *(short*)(windowManager + 0xa6) = (panelY >> 3);
    *(short*)(windowManager + 0xa8) = 0xc;
    *(short*)(windowManager + 0xaa) = 0xa;
    *(short*)(windowManager + 0xac) = 0xa;
    *(short*)(windowManager + 0xae) = 0xe;
    *(unsigned char*)(windowManager + 0xb1) = 0x15;

    void* textBuffer = *(void**)(GetMessageWindow_020421a0() + REGION_OFFSET_0);
    memset(textBuffer, 0, REGION_OFFSET_1);
    BuildCoupDeGraceMenuText_ov000_02179ed8(battleUI, panel, textBuffer);
#if defined(jpn)
    OpenTextWindow_0205d304(windowManager, textBuffer, 0, 1, 0, 1, 0);
#else
    OpenTextWindow_0205d304(windowManager, textBuffer, 0, 1, 0, 1, 0, 0);
#endif

    struct TextWindow_0205d0e0* window = FindTextWindow_0205d81c((struct TextWindowManager_0205d81c*)windowManager, 0x16);
    if (window != NULL) {
        window->palette_c2_ = 0;
    }
    PositionAttachedWindowPair_ov000_02176210(battleUI + 0x188, 0x15, 0x16);
}
