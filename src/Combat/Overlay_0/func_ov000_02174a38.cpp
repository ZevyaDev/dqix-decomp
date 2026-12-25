#include <globaldefs.h>

// USA: SetPartyMemberPanelExpanded_ov000_02174a38
extern "C" ARM void SetPartyMemberPanelExpanded_ov000_02174a38(void* panel, int isExpanded) {
    int flags = *((unsigned char*)panel + 0x24);
    if (isExpanded) {
        flags |= 0x4;
    } else {
        flags &= ~0x4;
    }
    *((unsigned char*)panel + 0x24) = flags;
}
