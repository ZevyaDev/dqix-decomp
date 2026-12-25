#include <globaldefs.h>
#include "Combat/SearchEntry.h"
#include "Resource/GameResources.h"

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

extern "C" void* func_0202ae18(void* arg0);
extern "C" int IsLocalWirelessOn_0202b7d8(int* wireless);
struct LocalWireless_0202b2f0;

// USA: IsPlayerLoadingZone_02034340
extern "C" ARM int IsPlayerLoadingZone_02034340(void* member) {
    void* wireless = func_0202ae18(member);
    GetGameResources();
    int isZoneLoading = 0;
    if (IsLocalWirelessOn_0202b7d8((int*)wireless)) {
        short objectIndex = *(short*)((char*)member + 4);
        if (GetLocalWirelessPlayerRecord_0202c178((struct LocalWireless_0202b2f0*)wireless, objectIndex)) {
            objectIndex = *(short*)((char*)member + 4);
            void* playerRecord = GetLocalWirelessPlayerRecord_0202c178((struct LocalWireless_0202b2f0*)wireless, objectIndex);
            unsigned int recordFlags = *(unsigned short*)((char*)playerRecord + 2);
            if ((recordFlags << 17) >> 31) isZoneLoading = 1;
        }
    }
    return isZoneLoading;
}
