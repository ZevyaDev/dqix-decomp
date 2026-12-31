#include <globaldefs.h>

struct Struct_ov031_0222ea24_3 {
    unsigned char unknown_0_[0xe7];
    unsigned char setupMethod_e7_;
    unsigned char unknown_e8_[0xc];
    unsigned char connectionIndex_f4_;
    unsigned char unknown_f5_;
    unsigned char isAutoDNSAddress_f6_;
};
struct Struct_ov031_0222ea24 {
    unsigned int unknown_0_;
    unsigned short tileAttributes_4_;
};
struct Struct_ov031_0222ea24_2 {
    void* pButtonPressTask_0_;
    unsigned char unknown_4_[0x10];
    void* pTextLayer_14_;
    Struct_ov031_0222ea24* buttonOAMEntries_18_[7];
    Struct_ov031_0222ea24* pSetupMethodOAMEntry_34_;
    void* unknown_38_;
    void* pScrollTask_3c_;
    unsigned char unknown_40_[2];
    unsigned char lastBottomItem_42_;
    unsigned char isAutoDNSAddressChosen_43_;
    unsigned char unknown_44_;
    unsigned char unknown_45_[3];
};
struct Struct_ov031_02290ca0 {
    unsigned char unknown_0_;
    unsigned char isOpenedFromSetupMethodPage_1_;
    unsigned short unknown_2_;
    unsigned short scrollY_4_;
    unsigned short unknown_6_;
    Struct_ov031_0222ea24_2* pWork_8_;
};
extern Struct_ov031_02290ca0 gConnectionSettingsPage_ov031_02290ca0;
extern signed char gConnectionNumberDigitPositions_ov031_02249034[];
extern "C" Struct_ov031_0222ea24_3* GetEditedConnectionSettings_ov031_02235c70();
extern "C" Struct_ov031_0222ea24_2* AllocateZeroedMemory_ov031_0223cf4c(int, int);
extern "C" void func_ov031_0222ee34();
extern "C" void func_ov031_0222ec20();
extern "C" int GetWifiSetupLanguage_ov031_02227548();
extern "C" void ShowSubScreenMessage_ov031_0222336c(int, int, int);
extern "C" void ShowStepIndicator_ov031_02223518(int);
extern "C" void func_ov031_02223a0c();
extern "C" void CreateScrollBar_ov031_022350bc(int, int, int, int, int);
extern "C" void* OpenScreenTextLayer_ov031_0223c560(int, int);
extern "C" Struct_ov031_0222ea24* CreateSpriteOAMEntry_ov031_0223be44(int, int);
extern "C" void* AddTask_ov031_0223e218(void*, void*, void*, int);
extern "C" void func_ov031_02230778();
extern "C" void func_ov031_02230cd8();
extern "C" void DrawConnectionSettingsRows_ov031_0222f9ec();
extern "C" void ShowConnectionSettingsCursor_ov031_022307fc();
extern "C" void func_ov031_0222ee70();
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int);

// USA: OpenConnectionSettingsPage_ov031_0222ea24
extern "C" ARM void OpenConnectionSettingsPage_ov031_0222ea24() {
    Struct_ov031_0222ea24_3* connectionSettings = GetEditedConnectionSettings_ov031_02235c70();
    gConnectionSettingsPage_ov031_02290ca0.pWork_8_ = AllocateZeroedMemory_ov031_0223cf4c(0x48, 4);
    gConnectionSettingsPage_ov031_02290ca0.pWork_8_->isAutoDNSAddressChosen_43_ = connectionSettings->isAutoDNSAddress_f6_;
    gConnectionSettingsPage_ov031_02290ca0.pWork_8_->lastBottomItem_42_ = 12;
    func_ov031_0222ee34();
    func_ov031_0222ec20();
    if (gConnectionSettingsPage_ov031_02290ca0.isOpenedFromSetupMethodPage_1_ == 0) {
        ShowSubScreenMessage_ov031_0222336c(0x30, gConnectionNumberDigitPositions_ov031_02249034[GetWifiSetupLanguage_ov031_02227548()], connectionSettings->connectionIndex_f4_ + 1);
    } else {
        ShowSubScreenMessage_ov031_0222336c(0x45, -1, 0);
    }
    ShowStepIndicator_ov031_02223518(1);
    func_ov031_02223a0c();
    int scaledScrollY = gConnectionSettingsPage_ov031_02290ca0.scrollY_4_ * 55;
    int thumbOffset = scaledScrollY / 145;
    CreateScrollBar_ov031_022350bc(2, 0x55, 0xf1, 0x41, thumbOffset);
    gConnectionSettingsPage_ov031_02290ca0.pWork_8_->pTextLayer_14_ = OpenScreenTextLayer_ov031_0223c560(0, 1);
    int i = 0;
    do {
        gConnectionSettingsPage_ov031_02290ca0.pWork_8_->buttonOAMEntries_18_[i] = CreateSpriteOAMEntry_ov031_0223be44(0, 0x29);
    } while (++i < 7);
    switch (connectionSettings->setupMethod_e7_) {
    case 1:
        gConnectionSettingsPage_ov031_02290ca0.pWork_8_->pSetupMethodOAMEntry_34_ = CreateSpriteOAMEntry_ov031_0223be44(0, 0x50);
        gConnectionSettingsPage_ov031_02290ca0.pWork_8_->pSetupMethodOAMEntry_34_->tileAttributes_4_ = (gConnectionSettingsPage_ov031_02290ca0.pWork_8_->pSetupMethodOAMEntry_34_->tileAttributes_4_ & ~0xc00) | 0xc00;
        break;
    case 2:
        gConnectionSettingsPage_ov031_02290ca0.pWork_8_->pSetupMethodOAMEntry_34_ = CreateSpriteOAMEntry_ov031_0223be44(0, 0x51);
        gConnectionSettingsPage_ov031_02290ca0.pWork_8_->pSetupMethodOAMEntry_34_->tileAttributes_4_ = (gConnectionSettingsPage_ov031_02290ca0.pWork_8_->pSetupMethodOAMEntry_34_->tileAttributes_4_ & ~0xc00) | 0xc00;
        break;
    }
    gConnectionSettingsPage_ov031_02290ca0.pWork_8_->pScrollTask_3c_ = AddTask_ov031_0223e218((void*)1, (void*)func_ov031_02230778, 0, 0x6e);
    gConnectionSettingsPage_ov031_02290ca0.pWork_8_->pButtonPressTask_0_ = AddTask_ov031_0223e218(0, (void*)func_ov031_02230cd8, 0, 0x78);
    DrawConnectionSettingsRows_ov031_0222f9ec();
    ShowConnectionSettingsCursor_ov031_022307fc();
    SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0222ee70);
}
