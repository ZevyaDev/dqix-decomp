#include <globaldefs.h>

unsigned long long GetCurrentTimestamp(void);
extern "C" unsigned long long _ll_udiv(unsigned long long arg0, unsigned int arg1, unsigned int arg2);
extern "C" int GetBlankSSIDChannelIndex_ov031_02214afc(unsigned int);
extern "C" int StartNextAccessPointSearch_ov031_02214fc8(void* connectionData, int searchStep);
extern "C" int SearchAccessPointOnChannel_ov031_022151b0(void*, void*, int, int);

extern int gDefaultAccessPointAddress_ov031_02245fb0;

struct Struct_ov031_02214ea8 { unsigned char isFound_0_0_ : 4; unsigned char unknown_0_4_ : 4; };

// USA: AdvanceListedSSIDSearch_ov031_02214ea8
extern "C" ARM int AdvanceListedSSIDSearch_ov031_02214ea8(char* connectionData) {
	unsigned long long elapsedTicks = GetCurrentTimestamp() - *(unsigned long long*)(connectionData + 0xcb0);
	unsigned long long elapsedTime = _ll_udiv(elapsedTicks << 6, 0x82ea, 0);
	if (elapsedTime < 150) {
		unsigned char searchedSSIDIndex = connectionData[0xd0f];
		char* searchedEntryBase = connectionData + searchedSSIDIndex * 0x24;
		Struct_ov031_02214ea8* searchedSSIDFlags = (Struct_ov031_02214ea8*)(searchedEntryBase + 0x300);
		if (searchedSSIDFlags->isFound_0_0_ != 1) goto ret5;
	}

	{
		unsigned char finishedSSIDIndex = connectionData[0xd0f];
		char* listedSSIDs = connectionData + 0x300;
		unsigned char clearedFlags = listedSSIDs[finishedSSIDIndex * 0x24];
		clearedFlags &= ~0xf;
		listedSSIDs[finishedSSIDIndex * 0x24] = clearedFlags;
	}
	int nextSSIDIndex = *(unsigned char*)(connectionData + 0xd0f) + 1;
	connectionData[0xd0f] = nextSSIDIndex;
	if (*(unsigned char*)(connectionData + 0xd10) <= (unsigned char)nextSSIDIndex) {
		*(unsigned char*)(connectionData + 0xd15) = *(unsigned char*)(connectionData + 0xd15) + 1;
		connectionData[0xd0f] = 0;
		connectionData[0xd11] = (unsigned char)GetBlankSSIDChannelIndex_ov031_02214afc(*(unsigned char*)(connectionData + 0xd15));
	}

	if (*(signed char*)(connectionData + 0xd11) < 0) {
		connectionData[0xd15] = 0;
		return StartNextAccessPointSearch_ov031_02214fc8(connectionData, 5);
	}

	*(unsigned long long*)(connectionData + 0xcb0) = GetCurrentTimestamp();
	nextSSIDIndex = *(unsigned char*)(connectionData + 0xd0f);
	SearchAccessPointOnChannel_ov031_022151b0(&gDefaultAccessPointAddress_ov031_02245fb0, connectionData + 0x304 + nextSSIDIndex * 0x24, *(signed char*)(connectionData + 0xd11), 0x300000);
ret5:
	return 5;
}
