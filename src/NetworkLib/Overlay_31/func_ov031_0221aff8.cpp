#include <globaldefs.h>

extern int gConnectionSettingsStorage_ov031_0224e6a0[];
extern "C" int ReadNVRAM_ov031_0221b6f0(int, int, int);

// USA: ReadConnectionSettings_ov031_0221aff8
extern "C" ARM int ReadConnectionSettings_ov031_0221aff8(int settingsBuffer) {
	return ReadNVRAM_ov031_0221b6f0(gConnectionSettingsStorage_ov031_0224e6a0[2], 0x400, settingsBuffer) != 0;
}
