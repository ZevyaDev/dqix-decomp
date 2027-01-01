#include <globaldefs.h>

extern unsigned char gUSBConnectorCompleteFrameCount_ov031_02290cdc;
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void func_ov031_02234440(void);

// USA: CloseUSBConnectorCompletePageAfterDelay_ov031_022344ec
extern "C" ARM void CloseUSBConnectorCompletePageAfterDelay_ov031_022344ec(void) {
	unsigned char frameCount = ++gUSBConnectorCompleteFrameCount_ov031_02290cdc;
	if (frameCount < 0x78) return;
	SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02234440);
}
