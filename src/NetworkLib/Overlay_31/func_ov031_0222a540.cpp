#include <globaldefs.h>

extern "C" ARM int GetButtonBarChoice_ov031_02222e0c(void);
extern "C" int PlayWifiSetupSoundEffect_ov031_02236878(int soundEffectIndex);
extern "C" ARM void SetWifiSetupFrameHandler_ov031_022274c0(int handler);
extern "C" void func_ov031_0222a598(void);

struct Struct_ov031_02290c74 {
	unsigned char unknown_0_;
	unsigned char isRetryChosen_1_;
};

extern Struct_ov031_02290c74 gTransferRetryPage_ov031_02290c74;

// USA: HandleSettingsTransferRetryPageChoice_ov031_0222a540
extern "C" ARM void HandleSettingsTransferRetryPageChoice_ov031_0222a540(void) {
	int choice = GetButtonBarChoice_ov031_02222e0c();
	if (choice != 0) {
		if (choice != 1) return;
		gTransferRetryPage_ov031_02290c74.isRetryChosen_1_ = 1;
		PlayWifiSetupSoundEffect_ov031_02236878(6);
	} else {
		gTransferRetryPage_ov031_02290c74.isRetryChosen_1_ = 0;
		PlayWifiSetupSoundEffect_ov031_02236878(7);
	}
	SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0222a598);
}
