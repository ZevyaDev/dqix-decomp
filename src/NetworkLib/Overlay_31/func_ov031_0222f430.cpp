#include <globaldefs.h>
#include "NitroSDK/Matrix.h"

struct Struct_ov031_0222f430 {
    unsigned char unknown_0_[0x38];
    void* pRowScrollTask_38_;
    unsigned char unknown_3c_[5];
    unsigned char redrawDelay_41_;
    unsigned char unknown_42_[3];
    unsigned char isScrollBarDragged_45_;
    unsigned char isLimitSoundPlayed_46_;
};
struct Struct_ov031_02290ca0_7 {
    unsigned char unknown_0_[4];
    unsigned short scrollY_4_;
    unsigned short unknown_6_;
    Struct_ov031_0222f430* pWork_8_;
};
extern Struct_ov031_02290ca0_7 gConnectionSettingsPage_ov031_02290ca0;
extern "C" unsigned char GetScrollBarEvent_ov031_022351e4();
extern "C" unsigned char GetScrollBarThumbOffset_ov031_022351d0();
extern "C" void DisableButtonBarInput_ov031_02222e98();
extern "C" void EnableButtonBarInput_ov031_02222e80();
extern "C" void FreeCursorSprites_ov031_022238cc();
extern "C" void DrawConnectionSettingsRows_ov031_0222f9ec();
extern "C" void UpdateConnectionSettingsCursor_ov031_022308d4();
extern "C" int PlayWifiSetupSoundEffect_ov031_02236878(int);
extern "C" void func_ov031_0223060c(int);
extern "C" void func_ov031_022306d4();
extern "C" void* AddTask_ov031_0223e218(void*, void*, void*, int);

// USA: UpdateConnectionSettingsScroll_ov031_0222f430
extern "C" ARM void UpdateConnectionSettingsScroll_ov031_0222f430() {
    if (gConnectionSettingsPage_ov031_02290ca0.pWork_8_->pRowScrollTask_38_) return;
    if (gConnectionSettingsPage_ov031_02290ca0.pWork_8_->redrawDelay_41_) gConnectionSettingsPage_ov031_02290ca0.pWork_8_->redrawDelay_41_--;
    switch (GetScrollBarEvent_ov031_022351e4()) {
    case 1:
        gConnectionSettingsPage_ov031_02290ca0.pWork_8_->isScrollBarDragged_45_ = 1;
        return;
    case 2:
        if (gConnectionSettingsPage_ov031_02290ca0.pWork_8_->redrawDelay_41_) return;
        FreeCursorSprites_ov031_022238cc();
        gConnectionSettingsPage_ov031_02290ca0.scrollY_4_ = (GetScrollBarThumbOffset_ov031_022351d0() * 145) / 55;
        DrawConnectionSettingsRows_ov031_0222f9ec();
        gConnectionSettingsPage_ov031_02290ca0.pWork_8_->redrawDelay_41_ = 4;
        return;
    case 3: {
        gConnectionSettingsPage_ov031_02290ca0.pWork_8_->isScrollBarDragged_45_ = 0;
        gConnectionSettingsPage_ov031_02290ca0.scrollY_4_ = (GetScrollBarThumbOffset_ov031_022351d0() * 145) / 55;
        PlayWifiSetupSoundEffect_ov031_02236878(0x13);
        DrawConnectionSettingsRows_ov031_0222f9ec();
        int rowOffset = FastIntModulus(gConnectionSettingsPage_ov031_02290ca0.scrollY_4_, 0x1d);
        if (rowOffset == 0) {
            UpdateConnectionSettingsCursor_ov031_022308d4();
            return;
        }
        if (rowOffset < 0x10) {
            gConnectionSettingsPage_ov031_02290ca0.pWork_8_->pRowScrollTask_38_ = AddTask_ov031_0223e218(0, (void*)func_ov031_0223060c, 0, 0x78);
            return;
        } else {
            gConnectionSettingsPage_ov031_02290ca0.pWork_8_->pRowScrollTask_38_ = AddTask_ov031_0223e218(0, (void*)func_ov031_022306d4, 0, 0x78);
        }
        return;
    }
    case 4:
        if (gConnectionSettingsPage_ov031_02290ca0.scrollY_4_ == 0) {
            if (gConnectionSettingsPage_ov031_02290ca0.pWork_8_->isLimitSoundPlayed_46_) return;
            PlayWifiSetupSoundEffect_ov031_02236878(9);
            gConnectionSettingsPage_ov031_02290ca0.pWork_8_->isLimitSoundPlayed_46_ = 1;
        } else {
            PlayWifiSetupSoundEffect_ov031_02236878(0x13);
            gConnectionSettingsPage_ov031_02290ca0.pWork_8_->pRowScrollTask_38_ = AddTask_ov031_0223e218(0, (void*)func_ov031_0223060c, 0, 0x78);
        }
        return;
    case 6:
        if (gConnectionSettingsPage_ov031_02290ca0.scrollY_4_ == 145) {
            if (gConnectionSettingsPage_ov031_02290ca0.pWork_8_->isLimitSoundPlayed_46_) return;
            PlayWifiSetupSoundEffect_ov031_02236878(9);
            gConnectionSettingsPage_ov031_02290ca0.pWork_8_->isLimitSoundPlayed_46_ = 1;
        } else {
            PlayWifiSetupSoundEffect_ov031_02236878(0x13);
            gConnectionSettingsPage_ov031_02290ca0.pWork_8_->pRowScrollTask_38_ = AddTask_ov031_0223e218(0, (void*)func_ov031_022306d4, 0, 0x78);
        }
        return;
    case 5:
    case 7:
        gConnectionSettingsPage_ov031_02290ca0.pWork_8_->isLimitSoundPlayed_46_ = 0;
        return;
    }
}
