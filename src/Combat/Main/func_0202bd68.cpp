#include <globaldefs.h>
#include "Combat/SearchEntry.h"

struct LocalWireless_0202b2f0;
extern "C" int IsLocalWirelessPlayerJoined_0202c1c0(struct LocalWireless_0202b2f0* wireless, int protagonistObjectIndex);
extern "C" unsigned short GetOwnConsoleIndex_0202df58(void);

// USA: IsMemberObjectAbsentOnAllConsoles_0202bd68
extern "C" ARM int IsMemberObjectAbsentOnAllConsoles_0202bd68(struct LocalWireless_0202b2f0* wireless, int memberObjectIndex) {
    signed char* protagonistObjectIndexByConsole = (signed char*)((char*)wireless + 0x38);
    int i = 0;
    protagonistObjectIndexByConsole += 0x1000;
    for (; i < 4; i++) {
        if (i > 0) {
            signed char protagonistObjectIndex = *(signed char*)((char*)wireless + i + 0x1038);
            if (protagonistObjectIndex == 0) continue;
        }
        if (!IsLocalWirelessPlayerJoined_0202c1c0(wireless, protagonistObjectIndexByConsole[i])) continue;

        void* playerRecord;
        if (i == GetOwnConsoleIndex_0202df58()) {
            playerRecord = (char*)wireless + 0x7c0;
        } else {
            playerRecord = GetLocalWirelessPlayerRecord_0202c178(wireless, protagonistObjectIndexByConsole[i]);
        }
        if (playerRecord == 0) continue;

        unsigned int recordBits = *(unsigned short*)((char*)playerRecord + 2);
        unsigned int memberObjectMask = (recordBits << 0x1b) >> 0x1c;
        if (memberObjectMask & (1 << memberObjectIndex)) {
            return 0;
        }
    }
    return 1;
}
