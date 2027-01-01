#include <globaldefs.h>

extern "C" void* FindPartyMemberPanel_ov000_02161318(void*, int);

struct Struct_ov000_02175f80 { char unknown_0_[0x28]; int statusFlags_28_; };

// USA: CountLivingPartyMemberPanels_ov000_02175f80
extern "C" ARM int CountLivingPartyMemberPanels_ov000_02175f80(void* battleUI) {
    int livingPanelCount = 0;
    for (int i = 0; i < 4; i++) {
        struct Struct_ov000_02175f80* panel = (struct Struct_ov000_02175f80*)FindPartyMemberPanel_ov000_02161318(battleUI, i);
        if (panel) {
            if ((panel->statusFlags_28_ & 1) == 0) livingPanelCount++;
        }
    }
    return livingPanelCount;
}
