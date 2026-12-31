#include <globaldefs.h>

extern "C" int GetLocalWirelessLinkError_0202d6b8(void);
extern "C" int GetLocalWirelessLinkState_0202d6a8(void);
void SleepCurrentContext(unsigned int);

// USA: WaitForLocalWirelessLinkState_0202b284
extern "C" ARM int WaitForLocalWirelessLinkState_0202b284(int wireless, int awaitedLinkState) {
    unsigned int waitCount = 0;
    int linkState;
    while ((linkState = GetLocalWirelessLinkState_0202d6a8()) != awaitedLinkState) {
        if (GetLocalWirelessLinkError_0202d6b8() == 8) return 3;
        if ((unsigned int)(linkState - 9) <= 1) return 1;
        waitCount++;
        if (waitCount > 0x4e20) return 2;
        SleepCurrentContext(1);
    }
    return 0;
}
