#include <globaldefs.h>

extern "C" void ReferenceLibraryTag_02000b9c(int);
extern "C" int CheckAndRepairConnectionSettings_ov031_0221b9b0(void*);
extern "C" int func_ov031_0221c44c(void);
extern "C" void GenerateAndSaveWifiCredentials_ov031_0221c1c4(void*);

// USA: PrepareWifiSettingsAndCredentials_ov031_02212cbc
extern "C" ARM int PrepareWifiSettingsAndCredentials_ov031_02212cbc(void* workBuffer) {
	int settingsResult;
	int isUserIdMissing = 0;
	ReferenceLibraryTag_02000b9c(0x2000c5c);
	settingsResult = CheckAndRepairConnectionSettings_ov031_0221b9b0(workBuffer);
	if (func_ov031_0221c44c()) {
		GenerateAndSaveWifiCredentials_ov031_0221c1c4(workBuffer);
		isUserIdMissing = 1;
	}
	if (settingsResult < 0) {
		return isUserIdMissing ? 2 : 3;
	}
	return isUserIdMissing ? 1 : 0;
}
