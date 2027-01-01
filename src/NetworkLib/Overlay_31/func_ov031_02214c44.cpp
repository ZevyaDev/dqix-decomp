#include <globaldefs.h>
#include "NitroSDK/Timing.h"

extern "C" int SearchAccessPointOnChannel_ov031_022151b0(void*, void*, int, int);
extern int gDefaultAccessPointAddress_ov031_02245fb0;
extern int gDefaultAccessPointSSID_ov031_02245fb8;

// USA: StartAccessPointSearchOnFirstChannel_ov031_02214c44
extern "C" ARM int StartAccessPointSearchOnFirstChannel_ov031_02214c44(char* connectionData) {
	*(unsigned long long*)(connectionData + 0xcb0) = GetCurrentTimestamp();
	*(unsigned char*)(connectionData + 0xd11) = 0;
	*(unsigned long long*)(connectionData + 0xcb0) = GetCurrentTimestamp();
	int channelIndex = *(signed char*)(connectionData + 0xd11);
	SearchAccessPointOnChannel_ov031_022151b0(&gDefaultAccessPointAddress_ov031_02245fb0, &gDefaultAccessPointSSID_ov031_02245fb8, channelIndex, 0x200000);
	return 3;
}
