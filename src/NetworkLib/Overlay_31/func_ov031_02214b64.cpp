#include <globaldefs.h>
#include "NitroSDK/Timing.h"

extern "C" void* GetWifiConnectionBuffer_ov031_022133f8(unsigned int bufferFlag);
extern "C" int SearchAccessPointOnChannel_ov031_022151b0(void*, void*, int, int);
extern int gDefaultAccessPointAddress_ov031_02245fb0;
extern int gDefaultAccessPointSSID_ov031_02245fb8;

// USA: StartAccessPointSearchStep_ov031_02214b64
extern "C" ARM void StartAccessPointSearchStep_ov031_02214b64(int searchStep) {
    char* connectionData = (char*)GetWifiConnectionBuffer_ov031_022133f8(0x10);
    switch (searchStep) {
    case 3: {
        *(unsigned long long*)(connectionData + 0xcb0) = GetCurrentTimestamp();
        int channelIndex = *(signed char*)(connectionData + 0xd11);
        SearchAccessPointOnChannel_ov031_022151b0(&gDefaultAccessPointAddress_ov031_02245fb0, &gDefaultAccessPointSSID_ov031_02245fb8, channelIndex, 0x200000);
        break;
    }
    case 4: {
        *(unsigned long long*)(connectionData + 0xcb0) = GetCurrentTimestamp();
        int accessPointOffset = *(unsigned char*)(connectionData + 0xd0f) * 0xc0;
        int accessPointChannelIndex = *(unsigned short*)(connectionData + 0x4a6 + accessPointOffset) - 1;
        SearchAccessPointOnChannel_ov031_022151b0(connectionData + 0x474 + accessPointOffset, connectionData + 0x47c + accessPointOffset, accessPointChannelIndex, 0x300000);
        break;
    }
    case 5: {
        *(unsigned long long*)(connectionData + 0xcb0) = GetCurrentTimestamp();
        int listedSSIDIndex = *(unsigned char*)(connectionData + 0xd0f);
        int listedSSIDChannelIndex = *(signed char*)(connectionData + 0xd11);
        SearchAccessPointOnChannel_ov031_022151b0(&gDefaultAccessPointAddress_ov031_02245fb0, connectionData + 0x304 + listedSSIDIndex * 0x24, listedSSIDChannelIndex, 0x300000);
        break;
    }
    }
}
