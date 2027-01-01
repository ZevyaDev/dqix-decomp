#include <globaldefs.h>

unsigned long long GetCurrentTimestamp(void);
extern "C" unsigned long long _ll_udiv(unsigned long long arg0, unsigned int arg1, unsigned int arg2);
extern "C" int StartNextAccessPointSearch_ov031_02214fc8(void* connectionData, int searchStep);
extern "C" int SearchAccessPointOnChannel_ov031_022151b0(void*, void*, int, int);

struct Struct_ov031_02214d80 { unsigned char unknown_0_0_ : 7; unsigned char isSearchDone_0_7_ : 1; };

// USA: AdvanceFoundAccessPointSearch_ov031_02214d80
extern "C" ARM int AdvanceFoundAccessPointSearch_ov031_02214d80(char* connectionData) {
	unsigned long long elapsedTicks = GetCurrentTimestamp() - *(unsigned long long*)(connectionData + 0xcb0);
	unsigned long long elapsedTime = _ll_udiv(elapsedTicks << 6, 0x82ea, 0);
	if (elapsedTime < 150) {
		unsigned int searchedAccessPointIndex = *(unsigned char*)(connectionData + 0xd0f);
		Struct_ov031_02214d80* searchedRecordFlags = (Struct_ov031_02214d80*)(connectionData + 0x447 + searchedAccessPointIndex * 4);
		if (searchedRecordFlags->isSearchDone_0_7_ != 1) goto ret4;
	}

	{
		unsigned int finishedAccessPointIndex = *(unsigned char*)(connectionData + 0xd0f);
		unsigned char* finishedRecordFlags = (unsigned char*)(connectionData + 0x447 + finishedAccessPointIndex * 4);
		*finishedRecordFlags = *finishedRecordFlags | 0x80;
	}

	{
		unsigned int nextAccessPointIndex;
		unsigned int foundAccessPointCount;
		foundAccessPointCount = *(unsigned char*)(connectionData + 0xd12);
		nextAccessPointIndex = *(unsigned char*)(connectionData + 0xd0f);
		if (nextAccessPointIndex < foundAccessPointCount) {
			do {
				Struct_ov031_02214d80* nextRecordFlags = (Struct_ov031_02214d80*)(connectionData + 0x447 + nextAccessPointIndex * 4);
				if (nextRecordFlags->isSearchDone_0_7_ == 0) break;
				nextAccessPointIndex = *(unsigned char*)(connectionData + 0xd0f) + 1;
				*(unsigned char*)(connectionData + 0xd0f) = nextAccessPointIndex;
				foundAccessPointCount = *(unsigned char*)(connectionData + 0xd12);
				nextAccessPointIndex &= 0xff;
			} while (nextAccessPointIndex < foundAccessPointCount);
		}
		if (foundAccessPointCount <= nextAccessPointIndex) {
			connectionData[0xd0f] = 0;
			return StartNextAccessPointSearch_ov031_02214fc8(connectionData, 4);
		}
	}

	*(unsigned long long*)(connectionData + 0xcb0) = GetCurrentTimestamp();
	{
		int accessPointIndex = *(unsigned char*)(connectionData + 0xd0f);
		unsigned short channelNumber = *(unsigned short*)(connectionData + 0x4a6 + accessPointIndex * 0xc0);
		SearchAccessPointOnChannel_ov031_022151b0(connectionData + 0x474 + accessPointIndex * 0xc0, connectionData + 0x47c + accessPointIndex * 0xc0, channelNumber - 1, 0x300000);
	}
ret4:
	return 4;
}
