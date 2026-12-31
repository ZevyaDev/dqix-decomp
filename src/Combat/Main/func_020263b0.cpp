#include <globaldefs.h>

// USA: DisablePartyMemberPanelDraw_020263b0
extern "C" ARM void DisablePartyMemberPanelDraw_020263b0(unsigned char* subScreenDisplay, unsigned int memberIndex) {
    if (memberIndex < 4) {
#if defined(jpn)
        subScreenDisplay[0x6B1] |= 1 << memberIndex;
#else
        subScreenDisplay[0x75D] |= 1 << memberIndex;
#endif
    }
}
