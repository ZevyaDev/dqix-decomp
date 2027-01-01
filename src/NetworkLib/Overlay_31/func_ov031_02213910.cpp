#include <globaldefs.h>

extern "C" int GetKeyedSSIDIndex_ov031_02213800(void* accessPoint, void* arg1);
extern "C" int strncmp(const void*, const void*, unsigned int);

// USA: GetRecordedSSIDIndex_ov031_02213910
extern "C" ARM int GetRecordedSSIDIndex_ov031_02213910(char* accessPoint, char* connectionData) {
	if (*(unsigned short*)(accessPoint + 0xa) == 0x20) {
		int keyedSSIDIndex = GetKeyedSSIDIndex_ov031_02213800(accessPoint, connectionData);
		if (keyedSSIDIndex > 0) return keyedSSIDIndex;
	}
	int comparedIndex = 0;
	int foundAccessPointCount = *(unsigned char*)(connectionData + 0xd12);
	if (foundAccessPointCount > 0) {
		char* recordedEntryBase = connectionData;
		char* recordedSSID = connectionData + 0x47c;
		unsigned short ssidLength = *(unsigned short*)(accessPoint + 0xa);
		int recordedAccessPointCount = *(unsigned char*)(connectionData + 0xd12);
		do {
			if (ssidLength == *(unsigned short*)(recordedEntryBase + 0x47a)) {
				if (strncmp(accessPoint + 0xc, recordedSSID, ssidLength) == 0) {
					return *(unsigned char*)(connectionData + 0x445 + comparedIndex * 4);
				}
			}
			comparedIndex++;
			recordedEntryBase += 0xc0;
			recordedSSID += 0xc0;
		} while (comparedIndex < recordedAccessPointCount);
	}
	return -1;
}
