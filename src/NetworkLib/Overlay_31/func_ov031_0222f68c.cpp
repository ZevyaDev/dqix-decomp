#include <globaldefs.h>
extern "C" void DisableScrollBarInput_ov031_0223521c(void);
extern "C" void StartBrightnessFadeDelay_ov031_0223c278(int);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void func_ov031_0222f6ac(void);
// USA: func_ov031_0222f68c
extern "C" ARM void func_ov031_0222f68c(void) {
	DisableScrollBarInput_ov031_0223521c();
	StartBrightnessFadeDelay_ov031_0223c278(8);
	SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0222f6ac);
}
