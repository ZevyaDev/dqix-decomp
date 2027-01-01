#include <globaldefs.h>

struct Struct_ov000_0217f910 {
    char unknown_0_[0xc];
    short currHP_c_;
    char unknown_e_[0x4c - 0xe];
    int memberIndex_4c_;
#if defined(jpn)
    char unknown_50_[0xc7 - 0x50];
#else
    char unknown1_50_[0x87 - 0x50];
#endif
    unsigned char isInParty_87_;
    char unknown_88_[0x445 - 0x88];
    unsigned char isShown_445_;
    char unknown_446_[0x448 - 0x446];
};

struct Struct_ov000_0217f910_2 {
    char unknown_0_[0x6c];
    signed char panelOrder_6c_[4];
    char unknown_70_[0x958 - 0x70];
    struct Struct_ov000_0217f910 panels_958_[1];
};

// USA: CountShownLivingPartyMemberPanels_ov000_0217f910
extern "C" ARM int CountShownLivingPartyMemberPanels_ov000_0217f910(struct Struct_ov000_0217f910_2* battleUI) {
    struct Struct_ov000_0217f910* panel;
    int livingPanelCount = 0;
    for (int i = 0; i < 4; i++) {
        panel = &battleUI->panels_958_[battleUI->panelOrder_6c_[i]];
        int isPartyMemberIndex = 0;
        int memberIndex = panel->memberIndex_4c_;
        if (memberIndex >= 0 && memberIndex <= 3) isPartyMemberIndex = 1;
        if (isPartyMemberIndex && panel->isInParty_87_ && panel->currHP_c_ != 0 && panel->isShown_445_) {
            livingPanelCount++;
        }
    }
    return livingPanelCount;
}
