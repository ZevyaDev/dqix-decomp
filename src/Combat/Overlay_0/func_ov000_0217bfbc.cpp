#include <globaldefs.h>
#include "Input/Input.h"
#if defined(jpn)
enum { Enum_ov000_0217bfbc_1092 = 0x484, Enum_ov000_0217bfbc_2 = 0, Enum_ov000_0217bfbc_1 = 2, Enum_ov000_0217bfbc_0 = 1 };
#else
enum { Enum_ov000_0217bfbc_1092 = 0x444, Enum_ov000_0217bfbc_2 = 2, Enum_ov000_0217bfbc_1 = 1, Enum_ov000_0217bfbc_0 = 0 };
#endif

extern "C" int HitTestCursorWindowTouch_0205d97c(int);
extern "C" void ClosePanelMenuWindow_ov000_0217629c(void* panel);
extern "C" void ConfigurePanelMenuCursors_ov000_0217ab8c(void* panel, int panelCount, int enemyTargetCount);
extern "C" void RebuildBattleMenuWindowText_ov000_02176e3c(int battleUI, void* panel, int windowId, int panelCount, int enemyTargetCount, int hasCursorMark);

extern int gBattleMenuContext_ov000_02184294[3];

// USA: UpdatePanelMenuMessage_ov000_0217bfbc
extern "C" ARM int UpdatePanelMenuMessage_ov000_0217bfbc(void* panel, int panelCount, int enemyTargetCount) {
    char* panelBytes = (char*)panel;
    int isDismissKeyPressed = g_keyManager.TestKeysPressed(0x601);
    isDismissKeyPressed |= g_keyManager.TestKeysPressed(0x802);
    int isTouchedOutside = (HitTestCursorWindowTouch_0205d97c(*(int*)(panelBytes + 0x38)) == 2) ? 1 : 0;
    if ((isDismissKeyPressed | isTouchedOutside) != 0) {
        *(unsigned char*)(panelBytes + Enum_ov000_0217bfbc_1092) = 0;
        ClosePanelMenuWindow_ov000_0217629c(panelBytes);
        signed char windowStackTop = *(signed char*)(panelBytes + 0x18);
        *(unsigned char*)(panelBytes + windowStackTop + 0x10) = 0;
        windowStackTop = *(signed char*)(panelBytes + 0x18);
        *(unsigned char*)(panelBytes + 0x18) = windowStackTop - 1;
        ConfigurePanelMenuCursors_ov000_0217ab8c(panelBytes, panelCount, enemyTargetCount);
        signed char newWindowStackTop = *(signed char*)(panelBytes + 0x18);
        signed char windowId = *(signed char*)(panelBytes + newWindowStackTop + 0x10);
        RebuildBattleMenuWindowText_ov000_02176e3c(gBattleMenuContext_ov000_02184294[Enum_ov000_0217bfbc_2], panelBytes, windowId, gBattleMenuContext_ov000_02184294[Enum_ov000_0217bfbc_1], gBattleMenuContext_ov000_02184294[Enum_ov000_0217bfbc_0], 0);
    }
    return -1;
}
