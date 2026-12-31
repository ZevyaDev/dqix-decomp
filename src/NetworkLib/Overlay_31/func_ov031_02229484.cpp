#include <globaldefs.h>

extern "C" int GetButtonBarChoice_ov031_02222e0c(void);
extern "C" void OverwriteButtonBarChoice_ov031_02222e40(int choice);
extern "C" void UnpackWifiCredentials_ov031_0221ae00(void* credentials);
extern "C" int PlayWifiSetupSoundEffect_ov031_02236878(int soundEffectIndex);
extern "C" int func_ov031_02229748(void);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int handler);
extern "C" void func_ov031_02229528(void);

struct Struct_ov031_02229484 { unsigned long long userId_0_; unsigned long long unknown_8_; int unknown_10_; };

struct Struct_ov031_02290c5c_3 { unsigned char cursorIndex_0_; unsigned char isOptionChosen_1_; };
extern Struct_ov031_02290c5c_3 gOptionsPage_ov031_02290c5c;

// USA: HandleOptionsPageChoice_ov031_02229484
extern "C" ARM void HandleOptionsPageChoice_ov031_02229484(void) {
	int choice = GetButtonBarChoice_ov031_02222e0c();
	switch (choice) {
	case 0:
		PlayWifiSetupSoundEffect_ov031_02236878(7);
		break;
	case 1: {
		Struct_ov031_02229484 credentials;
		UnpackWifiCredentials_ov031_0221ae00(&credentials);
		if (gOptionsPage_ov031_02290c5c.cursorIndex_0_ != 0 && credentials.userId_0_ == 0) {
			PlayWifiSetupSoundEffect_ov031_02236878(9);
			OverwriteButtonBarChoice_ov031_02222e40(-1);
			return;
		}
		PlayWifiSetupSoundEffect_ov031_02236878(6);
		func_ov031_02229748();
		gOptionsPage_ov031_02290c5c.isOptionChosen_1_ = 1;
		break;
	}
	default:
		return;
	}
	SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02229528);
}
