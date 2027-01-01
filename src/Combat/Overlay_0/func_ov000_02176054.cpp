#include <globaldefs.h>

#if defined(jpn)
#define REGION_OFFSET_0 0x47e
#else
#define REGION_OFFSET_0 0x43e
#endif


extern "C" void* FindPartyMemberPanel_ov000_02161318(void* battleUI, int memberIndex);

// USA: UnlockPartyMemberPanelCommands_ov000_02176054
extern "C" ARM void UnlockPartyMemberPanelCommands_ov000_02176054(void* battleUI) {
    int i;
    for (i = 0; i < 4; i++) {
        void* panel = FindPartyMemberPanel_ov000_02161318(battleUI, i);
        if (panel != 0) {
            *((char*)panel + REGION_OFFSET_0) = 0;
        }
    }
}
