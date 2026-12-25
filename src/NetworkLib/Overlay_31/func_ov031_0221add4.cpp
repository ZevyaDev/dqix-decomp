#include <globaldefs.h>

extern int gConnectionSettingsStorage_ov031_0224e6a0[];
extern "C" int ReadNVRAM_ov031_0221b6f0(int, int, int);

// USA: func_ov031_0221add4
extern "C" ARM int func_ov031_0221add4(int arg0) {
	return ReadNVRAM_ov031_0221b6f0(gConnectionSettingsStorage_ov031_0224e6a0[2], 0x300, arg0) != 0;
}
