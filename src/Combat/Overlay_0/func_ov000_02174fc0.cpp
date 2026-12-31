#include <globaldefs.h>

extern "C" void* FindPartyMemberPanel_ov000_02161318(void* battleUI, int memberIndex);

// USA: UpdatePartyMemberPanelXPositions_ov000_02174fc0
extern "C" ARM void UpdatePartyMemberPanelXPositions_ov000_02174fc0(void* battleUI) {
    int i;
    for (i = 0; i < 4; i++) {
        signed char memberIndex = *((char*)battleUI + i + 0x6c);
        void* panel = FindPartyMemberPanel_ov000_02161318(battleUI, memberIndex);
        if (panel != NULL) {
            signed char windowStackTop = *((char*)panel + 0x18);
            int x = 0;
            int y = *(int*)((char*)panel + 0x48);
            if (*((char*)panel + windowStackTop + 0x10) == 0x65) x = -8;
            *(int*)((char*)panel + 0x44) = x;
            *(int*)((char*)panel + 0x48) = y;
        }
    }
}
