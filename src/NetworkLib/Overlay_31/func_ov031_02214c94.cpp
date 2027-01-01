#include <globaldefs.h>

unsigned long long GetCurrentTimestamp(void);
extern "C" unsigned long long _ll_udiv(unsigned long long arg0, unsigned int arg1, unsigned int arg2);
extern "C" int StartNextAccessPointSearch_ov031_02214fc8(void* connectionData, int searchStep);
extern "C" int SearchAccessPointOnChannel_ov031_022151b0(void*, void*, int, int);

extern int gDefaultAccessPointAddress_ov031_02245fb0;
extern int gDefaultAccessPointSSID_ov031_02245fb8;

// USA: AdvanceAccessPointSearchChannel_ov031_02214c94
extern "C" ARM int AdvanceAccessPointSearchChannel_ov031_02214c94(char* connectionData) {
	unsigned long long elapsedTicks = GetCurrentTimestamp() - *(unsigned long long*)(connectionData + 0xcb0);
	unsigned long long elapsedTime = _ll_udiv(elapsedTicks << 6, 0x82ea, 0);
	if (elapsedTime < 300) goto ret3;

	*(signed char*)(connectionData + 0xd11) = *(signed char*)(connectionData + 0xd11) + 2;
	if (*(signed char*)(connectionData + 0xd11) >= 13) {
		return StartNextAccessPointSearch_ov031_02214fc8(connectionData, 3);
	}

	*(unsigned long long*)(connectionData + 0xcb0) = GetCurrentTimestamp();
	SearchAccessPointOnChannel_ov031_022151b0(&gDefaultAccessPointAddress_ov031_02245fb0, &gDefaultAccessPointSSID_ov031_02245fb8, *(signed char*)(connectionData + 0xd11), 0x200000);
ret3:
	return 3;
}
