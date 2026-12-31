#include <globaldefs.h>

// USA: IsPartyMemberPanelUpdateEnabled_02020084
extern "C" ARM int IsPartyMemberPanelUpdateEnabled_02020084(unsigned char* subScreenDisplay, int memberIndex) {
    int isValidIndex;
    if (memberIndex >= 0 && memberIndex <= 3) isValidIndex = 1;
    else isValidIndex = 0;
    if (isValidIndex) {
        return (subScreenDisplay[0x55d] & (1 << memberIndex)) != 0;
    }
    return 0;
}
