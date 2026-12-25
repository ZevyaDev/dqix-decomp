#include <globaldefs.h>

#if defined(jpn)
#define REGION_OFFSET_0 0x47c
#else
#define REGION_OFFSET_0 0x43c
#endif


struct Struct_ov000_021754e0 { char unknown_0_[REGION_OFFSET_0]; unsigned char colorPulseFlags_43c_; };

extern "C" struct Struct_ov000_021754e0* FindPartyMemberPanel_ov000_02161318(int, int);

// USA: RequestPartyMemberPanelColorPulseStop_ov000_021754e0
extern "C" ARM void RequestPartyMemberPanelColorPulseStop_ov000_021754e0(int battleUI, int memberIndex) {
    struct Struct_ov000_021754e0* panel = FindPartyMemberPanel_ov000_02161318(battleUI, memberIndex);
    if (panel) {
        panel->colorPulseFlags_43c_ |= 0x2;
    }
}
