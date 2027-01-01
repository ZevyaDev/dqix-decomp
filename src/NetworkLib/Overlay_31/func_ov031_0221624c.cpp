#include <globaldefs.h>
#include "NitroSDK/Memory.h"

extern void* gAccessPointSettingsScanWork_ov031_0224e5d8;
extern "C" int CopyFoundAccessPointSettingsByIndex_ov031_022161b0(int foundIndex, void* copiedSettings);

// USA: CopyFoundAccessPointSettings_ov031_0221624c
extern "C" ARM int CopyFoundAccessPointSettings_ov031_0221624c(char* accessPointSettings) {
	if (*(int*)((char*)gAccessPointSettingsScanWork_ov031_0224e5d8 + 0x1000 + 0xa90) != 2) return -1;

	VectorizedMemset(accessPointSettings, 0, 0x780);

	int clearedCount = 0;
	char* clearedSettings = accessPointSettings;
	do {
		*(int*)clearedSettings = 0;
		clearedSettings += 0x78;
		clearedCount++;
	} while (clearedCount < 0x10);

	int foundCount = *(int*)((char*)gAccessPointSettingsScanWork_ov031_0224e5d8 + 0x1000 + 0xa88);
	if (foundCount <= 0) goto ret0;

	{
		int foundIndex = 0;
		char* copiedSettings = accessPointSettings;
		do {
			int copyResult = CopyFoundAccessPointSettingsByIndex_ov031_022161b0(foundIndex, copiedSettings);
			if (copyResult == -1) goto ret0;
			foundIndex++;
			copiedSettings += 0x78;
			foundCount = *(int*)((char*)gAccessPointSettingsScanWork_ov031_0224e5d8 + 0x1000 + 0xa88);
		} while (foundIndex < foundCount);
	}

ret0:
	return 0;
}
