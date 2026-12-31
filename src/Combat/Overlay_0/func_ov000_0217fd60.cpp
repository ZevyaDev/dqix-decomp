#include <globaldefs.h>

struct Struct_ov000_0217fd60_2 {
    char unknown_0_[0x24];
    unsigned char flags_24_;
    char unknown_25_[0x4c - 0x25];
    int memberIndex_4c_;
#if defined(jpn)
    char unknown_50_[0x488 - 0x50];
#else
    char unknown1_50_[0x448 - 0x50];
#endif
};

struct Struct_ov000_0217fd60 {
    char unknown_0_[0x6c];
    signed char panelOrder_6c_[4];
    char unknown_70_[0x958 - 0x70];
    struct Struct_ov000_0217fd60_2 panels_958_[4];
};

// USA: IsPartyMemberPanelMenuActive_ov000_0217fd60
extern "C" ARM bool IsPartyMemberPanelMenuActive_ov000_0217fd60(struct Struct_ov000_0217fd60* battleUI, int memberIndex) {
    bool isActive = false;
    if (memberIndex < 0) {
        int i;
        for (i = 0; i < 4; i++) {
            struct Struct_ov000_0217fd60_2* panel = &battleUI->panels_958_[battleUI->panelOrder_6c_[i]];
            if (panel->memberIndex_4c_ >= 0) {
                isActive |= (panel->flags_24_ & 1) != 0;
            }
        }
    } else {
        int i;
        for (i = 0; i < 4; i++) {
            struct Struct_ov000_0217fd60_2* panel = &battleUI->panels_958_[battleUI->panelOrder_6c_[i]];
            if (memberIndex == panel->memberIndex_4c_) {
                isActive = (panel->flags_24_ & 1) != 0;
                break;
            }
        }
    }
    return isActive;
}
