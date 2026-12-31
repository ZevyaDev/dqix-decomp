#include <globaldefs.h>

// USA: SetPartyMemberPanelUpdateEnabled_02020028
extern "C" ARM void SetPartyMemberPanelUpdateEnabled_02020028(unsigned char* subScreenDisplay, int isEnabled, int memberIndex) {
    if (memberIndex < 0) {
        if (isEnabled) subScreenDisplay[0x55d] = 0xf;
        else subScreenDisplay[0x55d] = 0;
    } else {
        if (isEnabled) subScreenDisplay[0x55d] |= (1 << memberIndex);
        else subScreenDisplay[0x55d] &= ~(1 << memberIndex);
    }
}
