#include <globaldefs.h>

extern "C" ARM int GetButtonBarChoice_ov031_02222e0c(void);
extern "C" void StopWifiSetupSoundEffect_ov031_022368e0(void);
extern "C" void PlayWifiSetupSoundEffect_ov031_02236878(int);
extern "C" ARM void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void func_ov031_02234b2c(void);

extern unsigned char gUSBConnectorWaitResult_ov031_02290ce4;

// USA: CancelUSBConnectorSearchIfBackChosen_ov031_02234ae0
extern "C" ARM void CancelUSBConnectorSearchIfBackChosen_ov031_02234ae0(void) {
	if (gUSBConnectorWaitResult_ov031_02290ce4 != 0) {
		return;
	}
	if (GetButtonBarChoice_ov031_02222e0c() != 0) {
		return;
	}
	gUSBConnectorWaitResult_ov031_02290ce4 = 2;
	StopWifiSetupSoundEffect_ov031_022368e0();
	PlayWifiSetupSoundEffect_ov031_02236878(7);
	SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02234b2c);
}
