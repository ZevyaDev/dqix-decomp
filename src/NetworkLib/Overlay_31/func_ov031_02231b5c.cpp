#include <globaldefs.h>

extern "C" void func_ov031_02231ab0(void);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern unsigned char gSimpleStartCompleteFrameCount_ov031_02290cb4;

// USA: CloseSimpleStartCompletePageAfterDelay_ov031_02231b5c
extern "C" ARM void CloseSimpleStartCompletePageAfterDelay_ov031_02231b5c(void) {
	int frameCount = gSimpleStartCompleteFrameCount_ov031_02290cb4 + 1;
	unsigned int frameCountByte = frameCount & 0xff;
	gSimpleStartCompleteFrameCount_ov031_02290cb4 = frameCount;
	if (frameCountByte < 0x78) {
		return;
	}
	SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02231ab0);
}
