#include <globaldefs.h>

extern unsigned char gAOSSCompleteFrameCount_ov031_02290c88;
extern "C" void func_ov031_0222b564(void);
extern "C" ARM void SetWifiSetupFrameHandler_ov031_022274c0(int);

// USA: CloseAOSSCompletePageAfterDelay_ov031_0222b610
extern "C" ARM void CloseAOSSCompletePageAfterDelay_ov031_0222b610(void) {
	unsigned char frameCount = ++gAOSSCompleteFrameCount_ov031_02290c88;
	if (frameCount < 0x78) return;
	SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0222b564);
}
