#include <globaldefs.h>

extern "C" ARM int GetButtonBarChoice_ov031_02222e0c(void);
extern "C" void PlayWifiSetupSoundEffect_ov031_02236878(int);
extern "C" void func_ov031_022287d4(void);
extern "C" void OpenDialog_ov031_02237b2c(int, int, int, int, int);
extern "C" ARM void DisableButtonBarInput_ov031_02222e98(void);
extern "C" void func_ov031_02228910(void);
extern "C" ARM void SetWifiSetupFrameHandler_ov031_022274c0(int);

// USA: HandleWifiEraseConfirmationPageChoice_ov031_0222876c
extern "C" ARM void HandleWifiEraseConfirmationPageChoice_ov031_0222876c(void) {
	int choice = GetButtonBarChoice_ov031_02222e0c();
	switch (choice) {
	case 0:
		PlayWifiSetupSoundEffect_ov031_02236878(7);
		SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_022287d4);
		break;
	case 1:
		PlayWifiSetupSoundEffect_ov031_02236878(6);
		OpenDialog_ov031_02237b2c(0x18, 0, 1, -1, 0);
		DisableButtonBarInput_ov031_02222e98();
		SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02228910);
		break;
	}
}
