#include <globaldefs.h>

extern "C" void* FindPartyMemberPanel_ov000_02161318(void* battleUI, int memberIndex);

// USA: GrayOutPartyMemberPanelCommand_ov000_0218142c
extern "C" ARM void GrayOutPartyMemberPanelCommand_ov000_0218142c(void* battleUI, int memberIndex) {
    if (memberIndex < 0) {
        for (int i = 0; i < 4; i++) {
            char* panel = (char*)FindPartyMemberPanel_ov000_02161318(battleUI, i);
            if (panel) {
                signed char windowStackTop = *(signed char*)(panel + 0x18);
                *(panel + windowStackTop + 0x10) = 0x66;
            }
        }
    } else {
        for (int i = 0; i < 4; i++) {
            char* panel = (char*)FindPartyMemberPanel_ov000_02161318(battleUI, i);
            if (panel) {
                if (memberIndex == *(int*)(panel + 0x4c)) {
                    signed char windowStackTop = *(signed char*)(panel + 0x18);
                    *(panel + windowStackTop + 0x10) = 0x66;
                    return;
                }
            }
        }
    }
}
