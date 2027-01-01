#include <globaldefs.h>

extern "C" void* FindPartyMemberPanel_ov000_02161318(void* battleUI, int memberIndex);

// USA: HidePartyMemberPanelCommands_ov000_0218173c
extern "C" ARM void HidePartyMemberPanelCommands_ov000_0218173c(void* battleUI) {
    int i;
    for (i = 0; i < 4; i++) {
        char* panel = (char*)FindPartyMemberPanel_ov000_02161318(battleUI, i);
        if (panel != 0) {
            signed char windowStackTop = *(signed char*)(panel + 0x18);
            *(unsigned char*)(panel + windowStackTop + 0x10) = 0x67;
        }
    }
}
