#include <globaldefs.h>

extern "C" int GetSimpleStartProgress_ov031_02227bc8(void);
extern unsigned char gHasSimpleStartAccessPointAnswered_ov031_02290cac;
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void func_ov031_0223130c(void);
extern "C" void StopWifiSetupSoundEffect_ov031_022368e0(void);
extern "C" void PlayWifiSetupSoundEffect_ov031_02236878(int);
extern "C" void OpenDialog_ov031_02237b2c(int, int, int, int, int);
extern "C" void DisableButtonBarInput_ov031_02222e98(void);
extern "C" void func_ov031_022314ec(void);

// USA: HandleSimpleStartConnectionWaitProgress_ov031_02231468
extern "C" ARM void HandleSimpleStartConnectionWaitProgress_ov031_02231468(void) {
	int progress = GetSimpleStartProgress_ov031_02227bc8();
	switch (progress) {
	case 2:
		gHasSimpleStartAccessPointAnswered_ov031_02290cac = 1;
		SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0223130c);
		break;
	case 4:
		gHasSimpleStartAccessPointAnswered_ov031_02290cac = 0;
		StopWifiSetupSoundEffect_ov031_022368e0();
		PlayWifiSetupSoundEffect_ov031_02236878(9);
		OpenDialog_ov031_02237b2c(0xd, 1, 1, -1, 0);
		DisableButtonBarInput_ov031_02222e98();
		SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_022314ec);
		break;
	}
}
