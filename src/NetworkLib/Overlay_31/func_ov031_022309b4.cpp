#include <globaldefs.h>

struct Struct_ov031_022309b4 {
    unsigned char unknown_0_[0x38];
    int pRowScrollTask_38_;
    unsigned char unknown_3c_[6];
    unsigned char lastBottomItem_42_;
    unsigned char unknown_43_[4];
    unsigned char unknown_47_;
};
struct Struct_ov031_02290ca0_21 {
    unsigned char cursorItem_0_;
    unsigned char unknown_1_;
    unsigned char cursorRow_2_;
    unsigned char unknown_3_;
    unsigned short scrollY_4_;
    unsigned short unknown_6_;
    Struct_ov031_022309b4* pWork_8_;
};
extern Struct_ov031_02290ca0_21 gConnectionSettingsPage_ov031_02290ca0;

extern "C" unsigned char* GetEditedConnectionSettings_ov031_02235c70(void);
extern "C" void* AddTask_ov031_0223e218(void*, void*, void*, int);
extern "C" void PlayWifiSetupSoundEffect_ov031_02236878(int);
extern "C" void DrawConnectionSettingsRows_ov031_0222f9ec(void);
extern "C" void SetScrollBarThumbOffset_ov031_022351f8(int);
extern "C" void ShowConnectionSettingsCursor_ov031_022307fc(void);
extern "C" void UpdateConnectionSettingsCursor_ov031_022308d4(void);
extern "C" void func_ov031_0223060c(int);
extern "C" void func_ov031_022306d4(int);

// USA: func_ov031_022309b4
extern "C" ARM void func_ov031_022309b4(int arg0) {
    unsigned char* var0 = GetEditedConnectionSettings_ov031_02235c70();
    int var1 = 0;
    unsigned char var2 = gConnectionSettingsPage_ov031_02290ca0.cursorItem_0_;
    if (var2 == 8 && var0[0xf5] == 0) {
        if (arg0 == 0 || arg0 == 2) return;
    }
    switch (var2) {
    case 0:
        if (arg0 == 1) gConnectionSettingsPage_ov031_02290ca0.cursorItem_0_ = 11;
        else if (arg0 == 3) gConnectionSettingsPage_ov031_02290ca0.cursorRow_2_++;
        else var1 = 2;
        break;
    case 10:
        if (arg0 == 1) gConnectionSettingsPage_ov031_02290ca0.cursorRow_2_--;
        else if (arg0 == 3) gConnectionSettingsPage_ov031_02290ca0.cursorItem_0_ = gConnectionSettingsPage_ov031_02290ca0.pWork_8_->lastBottomItem_42_;
        else var1 = 2;
        break;
    case 11:
        if (arg0 == 1) {
            if (gConnectionSettingsPage_ov031_02290ca0.pWork_8_->unknown_47_) return;
            PlayWifiSetupSoundEffect_ov031_02236878(9);
            gConnectionSettingsPage_ov031_02290ca0.pWork_8_->unknown_47_ = 1;
            return;
        } else if (arg0 == 3) {
            gConnectionSettingsPage_ov031_02290ca0.cursorItem_0_ = 0;
            gConnectionSettingsPage_ov031_02290ca0.cursorRow_2_ = 0;
            gConnectionSettingsPage_ov031_02290ca0.scrollY_4_ = 0;
            DrawConnectionSettingsRows_ov031_0222f9ec();
            SetScrollBarThumbOffset_ov031_022351f8(0);
        } else var1 = 2;
        break;
    case 12:
    case 13:
        gConnectionSettingsPage_ov031_02290ca0.pWork_8_->lastBottomItem_42_ = var2;
        if (arg0 == 1) {
            gConnectionSettingsPage_ov031_02290ca0.cursorItem_0_ = 10;
            gConnectionSettingsPage_ov031_02290ca0.cursorRow_2_ = 3;
            gConnectionSettingsPage_ov031_02290ca0.scrollY_4_ = 0x91;
            DrawConnectionSettingsRows_ov031_0222f9ec();
            SetScrollBarThumbOffset_ov031_022351f8(0x37);
        } else if (arg0 == 3) {
            if (gConnectionSettingsPage_ov031_02290ca0.pWork_8_->unknown_47_) return;
            PlayWifiSetupSoundEffect_ov031_02236878(9);
            gConnectionSettingsPage_ov031_02290ca0.pWork_8_->unknown_47_ = 1;
            return;
        } else if (var2 == 12) {
            gConnectionSettingsPage_ov031_02290ca0.cursorItem_0_ = 13;
        } else {
            gConnectionSettingsPage_ov031_02290ca0.cursorItem_0_ = 12;
        }
        break;
    default:
        if (arg0 == 1) {
            if (gConnectionSettingsPage_ov031_02290ca0.cursorRow_2_ != 0) {
                gConnectionSettingsPage_ov031_02290ca0.cursorRow_2_--;
                break;
            }
            PlayWifiSetupSoundEffect_ov031_02236878(0x13);
            gConnectionSettingsPage_ov031_02290ca0.pWork_8_->pRowScrollTask_38_ = (int)AddTask_ov031_0223e218(0, (void*)func_ov031_0223060c, 0, 0x78);
            return;
        } else if (arg0 == 3) {
            if (gConnectionSettingsPage_ov031_02290ca0.cursorRow_2_ < 3) {
                gConnectionSettingsPage_ov031_02290ca0.cursorRow_2_++;
                break;
            }
            PlayWifiSetupSoundEffect_ov031_02236878(0x13);
            gConnectionSettingsPage_ov031_02290ca0.pWork_8_->pRowScrollTask_38_ = (int)AddTask_ov031_0223e218(0, (void*)func_ov031_022306d4, 0, 0x78);
            return;
        }
        var1 = 2;
        if (var2 == 2) gConnectionSettingsPage_ov031_02290ca0.cursorItem_0_ = 3;
        else if (var2 == 3) gConnectionSettingsPage_ov031_02290ca0.cursorItem_0_ = 2;
        else if (var2 == 7) gConnectionSettingsPage_ov031_02290ca0.cursorItem_0_ = 8;
        else if (var2 == 8) gConnectionSettingsPage_ov031_02290ca0.cursorItem_0_ = 7;
        else break;
        PlayWifiSetupSoundEffect_ov031_02236878(8);
        ShowConnectionSettingsCursor_ov031_022307fc();
        break;
    }
    if (var1 == 2) return;
    PlayWifiSetupSoundEffect_ov031_02236878(8);
    if (var1 != 0) return;
    UpdateConnectionSettingsCursor_ov031_022308d4();
}
