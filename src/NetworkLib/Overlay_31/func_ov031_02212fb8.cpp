#include <globaldefs.h>

extern "C" int GetWifiConnectionStep_ov031_022134b0(void);
extern "C" int GetWifiConnectionErrorCode_ov031_02214358(void);

// USA: GetWifiConnectionStatus_ov031_02212fb8
extern "C" ARM int GetWifiConnectionStatus_ov031_02212fb8(void) {
	unsigned int connectionStep = GetWifiConnectionStep_ov031_022134b0();
	if (connectionStep <= 1) return 0;
	if (connectionStep < 7) return 1;
	if (connectionStep == 9) return 4;
	if (connectionStep < 0xa) return 2;
	if (connectionStep == 0xb) return 4;
	if (connectionStep < 0x10) return 3;
	if (connectionStep == 0x10) return 5;
	if (connectionStep == 0x11) return 4;
	return GetWifiConnectionErrorCode_ov031_02214358();
}
