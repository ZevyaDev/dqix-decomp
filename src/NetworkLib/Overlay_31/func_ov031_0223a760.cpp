#include <globaldefs.h>

extern unsigned char* gSettingsTransfer_ov031_02290d20;
extern "C" void StartChildDownloadsOrDropChildren_ov031_02238b60(void);

// USA: func_ov031_0223a760
extern "C" ARM int func_ov031_0223a760(void) {
	if (gSettingsTransfer_ov031_02290d20[0xa90] != 5) {
		return 0;
	}
	gSettingsTransfer_ov031_02290d20[0xa90] = 6;
	StartChildDownloadsOrDropChildren_ov031_02238b60();
	return 1;
}
