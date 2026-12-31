#include <globaldefs.h>

struct Struct_ov031_0222ef08 {
	unsigned char unknown_0_[0x38];
	int pRowScrollTask_38_;
	unsigned char unknown_3c_[4];
	unsigned char chosenItem_40_;
	unsigned char unknown_41_[4];
	unsigned char isScrollBarDragged_45_;
	unsigned char unknown_46_[1];
	unsigned char hasPlayedRefusalSound_47_;
};

struct Struct_ov031_02290ca0_3 {
	unsigned char cursorItem_0_;
	unsigned char unknown_1_[3];
	unsigned short scrollY_4_;
	unsigned char unknown_6_[2];
	struct Struct_ov031_0222ef08* pWork_8_;
};

extern struct Struct_ov031_02290ca0_3 gConnectionSettingsPage_ov031_02290ca0;

extern "C" int ChooseTouchedConnectionSettingsItem_ov031_0222f188(void);
extern "C" ARM int AreKeysPressed_ov031_0223d354(int keys);
extern "C" int AreKeysPressedOrRepeated_ov031_0223d394(int keys);
extern "C" ARM int AreKeysReleased_ov031_0223d3d4(int keys);
extern "C" int PlayWifiSetupSoundEffect_ov031_02236878(int soundEffectIndex);
extern "C" void ChooseConnectionSettingsItem_ov031_0222f20c(int item);
extern "C" void func_ov031_022306d4(void);
extern "C" void func_ov031_0223060c(void);
extern "C" void func_ov031_0222f68c(void);
extern "C" void func_ov031_022309b4(int arg0);
extern "C" ARM void SetWifiSetupFrameHandler_ov031_022274c0(int handler);
extern "C" ARM void* AddTask_ov031_0223e218(void* listIndex, void* callback, void* callbackData, int priority);

// USA: HandleConnectionSettingsInput_ov031_0222ef08
extern "C" ARM void HandleConnectionSettingsInput_ov031_0222ef08(void) {
	if (gConnectionSettingsPage_ov031_02290ca0.pWork_8_->pRowScrollTask_38_ != 0 || gConnectionSettingsPage_ov031_02290ca0.pWork_8_->isScrollBarDragged_45_ != 0) {
		return;
	}
	if (ChooseTouchedConnectionSettingsItem_ov031_0222f188() != 0) {
		return;
	}
	if (AreKeysPressed_ov031_0223d354(1) != 0) {
		ChooseConnectionSettingsItem_ov031_0222f20c(gConnectionSettingsPage_ov031_02290ca0.cursorItem_0_);
		return;
	}
	if (AreKeysPressed_ov031_0223d354(2) != 0) {
		PlayWifiSetupSoundEffect_ov031_02236878(7);
		gConnectionSettingsPage_ov031_02290ca0.pWork_8_->chosenItem_40_ = 0xd;
		SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0222f68c);
		return;
	}
	if (AreKeysPressedOrRepeated_ov031_0223d394(0x200) != 0) {
		if (gConnectionSettingsPage_ov031_02290ca0.scrollY_4_ == 0x91) {
			if (gConnectionSettingsPage_ov031_02290ca0.pWork_8_->hasPlayedRefusalSound_47_ != 0) {
				return;
			}
			PlayWifiSetupSoundEffect_ov031_02236878(9);
			gConnectionSettingsPage_ov031_02290ca0.pWork_8_->hasPlayedRefusalSound_47_ = 1;
			return;
		}
		PlayWifiSetupSoundEffect_ov031_02236878(0x13);
		gConnectionSettingsPage_ov031_02290ca0.pWork_8_->pRowScrollTask_38_ = (int)AddTask_ov031_0223e218(0, (void*)func_ov031_022306d4, 0, 0x78);
		return;
	}
	if (AreKeysReleased_ov031_0223d3d4(0x200) != 0) {
		gConnectionSettingsPage_ov031_02290ca0.pWork_8_->hasPlayedRefusalSound_47_ = 0;
		return;
	}
	if (AreKeysPressedOrRepeated_ov031_0223d394(0x100) != 0) {
		if (gConnectionSettingsPage_ov031_02290ca0.scrollY_4_ == 0) {
			if (gConnectionSettingsPage_ov031_02290ca0.pWork_8_->hasPlayedRefusalSound_47_ != 0) {
				return;
			}
			PlayWifiSetupSoundEffect_ov031_02236878(9);
			gConnectionSettingsPage_ov031_02290ca0.pWork_8_->hasPlayedRefusalSound_47_ = 1;
			return;
		}
		PlayWifiSetupSoundEffect_ov031_02236878(0x13);
		gConnectionSettingsPage_ov031_02290ca0.pWork_8_->pRowScrollTask_38_ = (int)AddTask_ov031_0223e218(0, (void*)func_ov031_0223060c, 0, 0x78);
		return;
	}
	if (AreKeysReleased_ov031_0223d3d4(0x100) != 0) {
		gConnectionSettingsPage_ov031_02290ca0.pWork_8_->hasPlayedRefusalSound_47_ = 0;
		return;
	}
	if (AreKeysPressedOrRepeated_ov031_0223d394(0x40) != 0) {
		func_ov031_022309b4(1);
		return;
	}
	if (AreKeysReleased_ov031_0223d3d4(0x40) != 0) {
		gConnectionSettingsPage_ov031_02290ca0.pWork_8_->hasPlayedRefusalSound_47_ = 0;
		return;
	}
	if (AreKeysPressedOrRepeated_ov031_0223d394(0x80) != 0) {
		func_ov031_022309b4(3);
		return;
	}
	if (AreKeysReleased_ov031_0223d3d4(0x80) != 0) {
		gConnectionSettingsPage_ov031_02290ca0.pWork_8_->hasPlayedRefusalSound_47_ = 0;
		return;
	}
	if (AreKeysPressedOrRepeated_ov031_0223d394(0x20) != 0) {
		func_ov031_022309b4(0);
		return;
	}
	if (AreKeysPressedOrRepeated_ov031_0223d394(0x10) != 0) {
		func_ov031_022309b4(2);
	}
}
