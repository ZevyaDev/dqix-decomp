#include <globaldefs.h>

extern "C" void* FindPartyMemberPanel_ov000_02161318(void*, int);
extern "C" void UpdatePanelColorPulse_ov000_02170b0c(void*, int);

struct Struct_ov000_021735d0_4 { char unknown_0_[0x6c]; signed char panelOrder_6c_[4]; };

// USA: UpdatePartyMemberPanelColorPulses_ov000_021754fc
extern "C" ARM void UpdatePartyMemberPanelColorPulses_ov000_021754fc(struct Struct_ov000_021735d0_4* battleUI, int ticks) {
    for (unsigned char i = 0; i < 4; i++) {
        void* panel = FindPartyMemberPanel_ov000_02161318(battleUI, battleUI->panelOrder_6c_[i]);
        if (panel) {
            UpdatePanelColorPulse_ov000_02170b0c(panel, ticks);
        }
    }
}
