#include <globaldefs.h>

extern void* gAccessPointSettingsScanWork_ov031_0224e5d8;
extern "C" int StopWirelessSearch_020d5490(int);

// USA: StopAccessPointSettingsSearch_ov031_02216178
extern "C" ARM int StopAccessPointSettingsSearch_ov031_02216178(int callback) {
	if (callback == 0) return -1;
	*(int*)((char*)gAccessPointSettingsScanWork_ov031_0224e5d8 + 0x1000 + 0xa90) = 2;
	int stopResult = StopWirelessSearch_020d5490(callback);
	return (stopResult == 2) ? 0 : stopResult;
}
