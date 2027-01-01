#include <globaldefs.h>

struct Struct_020fdc60_3 {
    unsigned char unknown_0_; // +0
    unsigned char unknown_1_;    // +1
    unsigned char flags_2_;    // +2
    unsigned char unknown_3_;    // +3
};

extern "C" void ResetPartyMemberPanelSlide_0201fa00(void*);

// USA: ResetPartyMemberPanel_0201f9e8
extern "C" ARM void ResetPartyMemberPanel_0201f9e8(struct Struct_020fdc60_3* panel) {
    panel->flags_2_ = 0;
    panel->unknown_3_ = 0;
    ResetPartyMemberPanelSlide_0201fa00(panel);
}
