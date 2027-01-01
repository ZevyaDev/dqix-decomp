#include <globaldefs.h>
#include "Input/Input.h"

struct Struct_ov000_02184294_9 {
#if defined(jpn)
    void* pBattleUI_8_;
    int enemyTargetCount_0_;
    int panelCount_4_;
#else
    int enemyTargetCount_0_;
    int panelCount_4_;
    void* pBattleUI_8_;
#endif
};
extern Struct_ov000_02184294_9 gBattleMenuContext_ov000_02184294;

extern "C" void ClosePartyMemberPanelMenusUnderTactics_ov000_02175628(void* battleUI);
extern "C" void ReopenPartyMemberPanelMenusUnderTactics_ov000_021756b8(void* battleUI);
extern "C" void ConfigurePanelMenuCursors_ov000_0217ab8c(void* panel, int panelCount, int enemyTargetCount);
extern "C" void RebuildBattleMenuWindowText_ov000_02176e3c(void* battleUI, int panel, int windowId, int panelCount, int enemyTargetCount, int hasCursorMark);

// USA: CancelPanelCommandOnInput_ov000_0217c094
extern "C" ARM int CancelPanelCommandOnInput_ov000_0217c094(char* panel) {
    ClosePartyMemberPanelMenusUnderTactics_ov000_02175628(gBattleMenuContext_ov000_02184294.pBattleUI_8_);
    int isCancelKeyPressed = g_keyManager.TestKeysPressed(0x802);
    if (isCancelKeyPressed != 0 || g_touchInput.pressed_ != 0) {
        ReopenPartyMemberPanelMenusUnderTactics_ov000_021756b8(gBattleMenuContext_ov000_02184294.pBattleUI_8_);
        char* commandState = panel + 8;
        signed char windowStackTop = *(signed char*)(commandState + 0x10);
        *(unsigned char*)(commandState + windowStackTop + 8) = 0;
        *(signed char*)(commandState + 0x10) = *(signed char*)(commandState + 0x10) - 1;
        ConfigurePanelMenuCursors_ov000_0217ab8c(panel, gBattleMenuContext_ov000_02184294.panelCount_4_, gBattleMenuContext_ov000_02184294.enemyTargetCount_0_);
        RebuildBattleMenuWindowText_ov000_02176e3c(gBattleMenuContext_ov000_02184294.pBattleUI_8_, (int)panel, *(signed char*)(panel + *(signed char*)(panel + 0x18) + 0x10), gBattleMenuContext_ov000_02184294.panelCount_4_, gBattleMenuContext_ov000_02184294.enemyTargetCount_0_, 0);
    }
    return -1;
}
