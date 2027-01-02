#include <globaldefs.h>

extern "C" void* memset(void* dst, int value, unsigned int length);

struct Struct_ov000_02174614 {
    char unknown_0_[0x38];
    int pWindowManager_38_;
    char unknown_3c_[0x4c - 0x3c];
    int memberIndex_4c_;
#if defined(jpn)
    char unknown_50_[0xc7 - 0x50];
#else
    char unknown1_50_[0x87 - 0x50];
#endif
    unsigned char isInParty_87_;
#if defined(jpn)
    char unknown_c8_[0x488 - 0xc8];
#else
    char unknown_88_[0x448 - 0x88];
#endif
};

struct Struct_ov000_02174614_2 {
    char unknown_0_[0x6c];
    signed char panelOrder_6c_[4];
    char unknown_70_[0x958 - 0x70];
    Struct_ov000_02174614 panels_958_[4];
#if defined(jpn)
    char unknown_1b78_[0x1f98 - 0x1b78];
#else
    char unknown_1a78_[0x1d60 - 0x1a78];
#endif
    unsigned char windowStack_1d60_[8];
    signed char windowStackTop_1d68_;
};

extern "C" int IsPanelMemberIncapacitated_ov000_021719f8(int* panel);
extern "C" void ClearPanelCommand_ov000_0217f518(Struct_ov000_02174614* panel);
extern "C" void OpenPanelCommandMenuWindow_ov000_0217636c(Struct_ov000_02174614* panel, int hasFrame);

// USA: ResetAndOpenPartyMemberPanelCommandMenus_ov000_02174614
extern "C" ARM void ResetAndOpenPartyMemberPanelCommandMenus_ov000_02174614(Struct_ov000_02174614_2* battleUI, int memberIndex)
{
    Struct_ov000_02174614* panel;
    if (memberIndex < 0) {
        int i;
        memset(battleUI->windowStack_1d60_, 0, sizeof(battleUI->windowStack_1d60_));
        battleUI->windowStackTop_1d68_ = 0;
        battleUI->windowStack_1d60_[battleUI->windowStackTop_1d68_] = 1;
        for (i = 0; i < 4; i++) {
            panel = &battleUI->panels_958_[battleUI->panelOrder_6c_[i]];
            if (panel->memberIndex_4c_ >= 0 && panel->isInParty_87_ != 0 && !IsPanelMemberIncapacitated_ov000_021719f8((int*)panel)) {
                ClearPanelCommand_ov000_0217f518(panel);
                if (panel->pWindowManager_38_ != 0) {
                    OpenPanelCommandMenuWindow_ov000_0217636c(panel, 0);
                }
            }
        }
        return;
    }
    int j;
    for (j = 0; j < 4; j++) {
        panel = &battleUI->panels_958_[battleUI->panelOrder_6c_[j]];
        if (memberIndex == panel->memberIndex_4c_) {
            ClearPanelCommand_ov000_0217f518(panel);
            if (panel->pWindowManager_38_ != 0) {
                OpenPanelCommandMenuWindow_ov000_0217636c(panel, 0);
            }
            return;
        }
    }
}
