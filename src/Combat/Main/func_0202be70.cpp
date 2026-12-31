#include <globaldefs.h>
#include "Combat/SearchEntry.h"

struct LocalWireless_0202b2f0;
extern "C" int IsLocalWirelessPlayerJoined_0202c1c0(struct LocalWireless_0202b2f0* wireless, int protagonistObjectIndex);
extern "C" unsigned short GetOwnConsoleIndex_0202df58(void);

// USA: IsLocalWirelessPlayerQueueEmptyOrExemptTaskRunning_0202be70
extern "C" ARM int IsLocalWirelessPlayerQueueEmptyOrExemptTaskRunning_0202be70(struct LocalWireless_0202b2f0* wireless, int protagonistObjectIndex) {
    void* playerRecord;
    if (!IsLocalWirelessPlayerJoined_0202c1c0(wireless, protagonistObjectIndex)) {
        return 0;
    }
    if (protagonistObjectIndex == *(signed char*)((char*)wireless + GetOwnConsoleIndex_0202df58() + 0x1000 + 0x38)) {
        playerRecord = (char*)wireless + 0x7c0;
    } else {
        playerRecord = GetLocalWirelessPlayerRecord_0202c178(wireless, protagonistObjectIndex);
    }
    if (playerRecord == NULL) {
        return 0;
    }
    return (((unsigned int)*(unsigned short*)((char*)playerRecord + 0x2) << 0x12) >> 31) != 0;
}
