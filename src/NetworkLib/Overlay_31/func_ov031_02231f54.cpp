#include <globaldefs.h>

extern "C" int GetSimpleStartProgress_ov031_02227bc8(void);
extern unsigned char gIsSimpleStartReady_ov031_02290cb8;
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void func_ov031_02231df8(void);
extern "C" void StopWifiSetupSoundEffect_ov031_022368e0(void);
extern "C" void PlayWifiSetupSoundEffect_ov031_02236878(int);
extern "C" void OpenDialog_ov031_02237b2c(int, int, int, int, int);
extern "C" void DisableButtonBarInput_ov031_02222e98(void);
extern "C" void func_ov031_02231fd8(void);

// USA: HandleSimpleStartPreparationWaitProgress_ov031_02231f54
extern "C" ARM void HandleSimpleStartPreparationWaitProgress_ov031_02231f54(void) {
	int progress = GetSimpleStartProgress_ov031_02227bc8();
	switch (progress) {
	case 1:
		gIsSimpleStartReady_ov031_02290cb8 = 1;
		SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02231df8);
		break;
	case 4:
		gIsSimpleStartReady_ov031_02290cb8 = 0;
		StopWifiSetupSoundEffect_ov031_022368e0();
		PlayWifiSetupSoundEffect_ov031_02236878(9);
		OpenDialog_ov031_02237b2c(0xd, 1, 1, -1, 0);
		DisableButtonBarInput_ov031_02222e98();
		SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02231fd8);
		break;
	}
}
