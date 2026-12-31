#include <globaldefs.h>

#if defined(jpn)
#define REGION_OFFSET_0 0x485
#else
#define REGION_OFFSET_0 0x445
#endif


extern "C" void* FindPartyMemberPanel_ov000_02161318(void* battleUI, int memberIndex);

// USA: ShowMemberPanels_ov000_02181694
extern "C" ARM void ShowMemberPanels_ov000_02181694(void* battleUI, int memberIndex) {
    void* panel;
    int i;
    if (memberIndex < 0) {
        for (i = 0; i < 4; i++) {
            panel = FindPartyMemberPanel_ov000_02161318(battleUI, i);
            if (panel != 0) *((char*)panel + REGION_OFFSET_0) = 1;
        }
    } else {
        panel = FindPartyMemberPanel_ov000_02161318(battleUI, memberIndex);
        if (panel != 0) *((char*)panel + REGION_OFFSET_0) = 1;
    }
}
