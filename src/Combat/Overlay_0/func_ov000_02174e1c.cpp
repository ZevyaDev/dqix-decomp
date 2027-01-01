#include <globaldefs.h>

#if defined(jpn)
#define REGION_OFFSET_0 0x88
#else
#define REGION_OFFSET_0 0x68
#endif

extern "C" char* FindPartyMemberPanel_ov000_02161318(void* battleUI, int memberIndex);

// USA: GetPartyMemberPanelNameText_ov000_02174e1c
extern "C" ARM char* GetPartyMemberPanelNameText_ov000_02174e1c(void* battleUI, int memberIndex) {
    char* panel = FindPartyMemberPanel_ov000_02161318(battleUI, memberIndex);
    return panel ? panel + REGION_OFFSET_0 : 0;
}
