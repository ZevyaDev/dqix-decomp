#include <globaldefs.h>

extern unsigned char gUSBConnectorCompleteFrameCount_ov031_02290cdc;
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void func_ov031_02234440(void);

// USA: func_ov031_022344ec
extern "C" ARM void func_ov031_022344ec(void) {
	unsigned char var0 = ++gUSBConnectorCompleteFrameCount_ov031_02290cdc;
	if (var0 < 0x78) return;
	SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02234440);
}
