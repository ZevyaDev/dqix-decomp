#include <globaldefs.h>

struct Struct_0201fa00 {
    unsigned char slideState_0_;    // +0
    unsigned char requestedState_1_;       // +1
    unsigned char unknown_2_;       // +2
    unsigned char unknown_3_;       // +3
    unsigned short showTime_4_;      // +4
    unsigned short unknown_6_;      // +6
    int showStartTimestampLow_8_;                 // +8
    int showStartTimestampHigh_c_;                 // +0xc
    int y_10_;                // +0x10
};

extern "C" {
// USA: ResetPartyMemberPanelSlide_0201fa00
ARM void ResetPartyMemberPanelSlide_0201fa00(struct Struct_0201fa00* panel) {
    panel->slideState_0_ = 1;
    panel->requestedState_1_ = 0;
    panel->showTime_4_ = 0;
    panel->y_10_ = 0x43300000;
    panel->showStartTimestampLow_8_ = 0;
    panel->showStartTimestampHigh_c_ = 0;
}
}
