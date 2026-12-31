#include <globaldefs.h>

extern "C" int IsBrightnessFadeActive_ov031_0223c054(int);
extern "C" void BeginSimpleStart_ov031_02227b38(void);
extern "C" void CreateButtonBarIfEnabled_ov031_02223568(int);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void func_ov031_02231d48(void);

// USA: func_ov031_02231d08
extern "C" ARM void func_ov031_02231d08(void) {
	if (IsBrightnessFadeActive_ov031_0223c054(1) != 0) {
		return;
	}
	if (IsBrightnessFadeActive_ov031_0223c054(0) != 0) {
		return;
	}
	BeginSimpleStart_ov031_02227b38();
	CreateButtonBarIfEnabled_ov031_02223568(1);
	SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02231d48);
}
