#include <globaldefs.h>

// USA: EnablePartyMemberPanelDraw_02026394
extern "C" ARM void EnablePartyMemberPanelDraw_02026394(unsigned char* subScreenDisplay, unsigned int memberIndex) {
    if (memberIndex < 4) {
#if defined(jpn)
        subScreenDisplay[0x6B1] &= ~(1 << memberIndex);
#else
        subScreenDisplay[0x75D] &= ~(1 << memberIndex);
#endif
    }
}
