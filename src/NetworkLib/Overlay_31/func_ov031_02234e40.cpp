#include <globaldefs.h>

extern "C" int IsDialogOpen_ov031_02237eb0(void);
extern "C" ARM void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void func_ov031_02234b2c(void);
extern "C" void func_ov031_02234cac(void);
extern "C" void PlayWifiSetupSoundEffect_ov031_02236878(int);
extern "C" void EnableButtonBarInput_ov031_02222e80(void);
extern "C" void SetUSBConnectorSearchCallback_ov031_022376e4(int callback);
extern "C" void func_ov031_02234a90(void);

extern unsigned char gUSBConnectorWaitResult_ov031_02290ce4;

// USA: func_ov031_02234e40
extern "C" ARM void func_ov031_02234e40(void) {
	if (IsDialogOpen_ov031_02237eb0() != 0) {
		return;
	}
	if (gUSBConnectorWaitResult_ov031_02290ce4 == 1) {
		SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02234b2c);
		return;
	}
	PlayWifiSetupSoundEffect_ov031_02236878(0xb);
	EnableButtonBarInput_ov031_02222e80();
	gUSBConnectorWaitResult_ov031_02290ce4 = 0;
	SetUSBConnectorSearchCallback_ov031_022376e4((int)func_ov031_02234cac);
	SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02234a90);
}
