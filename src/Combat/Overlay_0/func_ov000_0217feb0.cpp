#include <globaldefs.h>

struct Struct_ov000_0217feb0_2 {
    char unknown_0_[0x4c];
    int memberIndex_4c_;
#if defined(jpn)
    char unknown_50_[0xc7 - 0x50];
#else
    char unknown1_50_[0x87 - 0x50];
#endif
    unsigned char isInParty_87_;
    char unknown_88_[0x448 - 0x88];
};

struct Struct_ov000_0217feb0 {
    char unknown_0_[0x6c];
    signed char panelOrder_6c_[4];
    char unknown_70_[0x958 - 0x70];
    struct Struct_ov000_0217feb0_2 panels_958_[1];
};

static inline struct Struct_ov000_0217feb0_2* GetPanelInOrder_ov000_0217feb0(struct Struct_ov000_0217feb0* battleUI, int orderIndex) {
    return &battleUI->panels_958_[battleUI->panelOrder_6c_[orderIndex]];
}

// USA: SetPartyMemberPanelInParty_ov000_0217feb0
extern "C" ARM void SetPartyMemberPanelInParty_ov000_0217feb0(struct Struct_ov000_0217feb0* battleUI, unsigned char isInParty, int memberIndex) {
    if (memberIndex < 0) {
        for (int i = 0; i < 4; i++) {
            struct Struct_ov000_0217feb0_2* panel = GetPanelInOrder_ov000_0217feb0(battleUI, i);
            panel->isInParty_87_ = isInParty;
        }
    } else {
        for (int i = 0; i < 4; i++) {
            struct Struct_ov000_0217feb0_2* panel = GetPanelInOrder_ov000_0217feb0(battleUI, i);
            if (memberIndex == panel->memberIndex_4c_) {
                panel->isInParty_87_ = isInParty;
                return;
            }
        }
    }
}
