#include <globaldefs.h>

struct Struct_ov000_0217fbf4 {
    char unknown_0_[0xc];
    short currHP_c_;
    char unknown_e_[0x10 - 0xe];
    signed char windowStack_10_[8];
    signed char windowStackTop_18_;
    char unknown_19_[0x24 - 0x19];
    unsigned char flags_24_;
    char unknown_25_[0x4c - 0x25];
    int memberIndex_4c_;
#if defined(jpn)
    char unknown_50_[0x488 - 0x50];
#else
    char unknown1_50_[0x448 - 0x50];
#endif
};

struct Struct_ov000_0217fbf4_2 {
    char unknown_0_[0x6c];
    signed char panelOrder_6c_[4];
    char unknown_70_[0x958 - 0x70];
    struct Struct_ov000_0217fbf4 panels_958_[4];
};

// USA: ActivatePartyMemberPanelMenus_ov000_0217fbf4
extern "C" ARM void ActivatePartyMemberPanelMenus_ov000_0217fbf4(struct Struct_ov000_0217fbf4_2* battleUI, int memberIndex) {
    if (memberIndex < 0) {
        int i;
        for (i = 0; i < 4; i++) {
            struct Struct_ov000_0217fbf4* panel = &battleUI->panels_958_[battleUI->panelOrder_6c_[i]];
            if (panel->memberIndex_4c_ >= 0) {
                panel->flags_24_ |= 1;
                if (panel->currHP_c_ == 0) {
                    panel->windowStack_10_[panel->windowStackTop_18_] = 100;
                    panel->flags_24_ &= ~4;
                    panel->flags_24_ &= ~1;
                }
            }
        }
        return;
    }
    int i;
    for (i = 0; i < 4; i++) {
        struct Struct_ov000_0217fbf4* panel = &battleUI->panels_958_[battleUI->panelOrder_6c_[i]];
        if (memberIndex == panel->memberIndex_4c_) {
            panel->flags_24_ |= 1;
            return;
        }
    }
}
