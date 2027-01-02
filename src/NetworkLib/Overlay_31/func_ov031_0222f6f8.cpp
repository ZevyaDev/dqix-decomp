#include <globaldefs.h>

struct Struct_ov031_02290ca0_8 {
    unsigned char unknown_0_;
    unsigned char isOpenedFromSetupMethodPage_1_;
    unsigned char unknown_2_[6];
    struct Struct_ov031_0222f6f8* pWork_8_;
};

struct Struct_ov031_0222f6f8 {
    void* pButtonPressTask_0_;
    void* unknown_4_;
    void* pScreenDataFile_8_;
    void* paletteFiles_c_[2];
    void* unknown_14_;
    void* buttonOAMEntries_18_[7];
    void* pSetupMethodOAMEntry_34_;
    void* unknown_38_;
    void* pScrollTask_3c_;
    unsigned char chosenItem_40_;
};

extern struct Struct_ov031_02290ca0_8 gConnectionSettingsPage_ov031_02290ca0;
extern int gWifiSetupMainObjPaletteFileName_ov031_0224bb64;
extern void* data_ov031_02290ca8;

extern "C" int IsBrightnessFadeActive_ov031_0223c054(int);
extern "C" ARM int RemoveTask_ov031_0223e2e0(int, void*);
extern "C" int FreeOAMEntry_ov031_0223da58(void* oamEntry);
extern "C" void FreeCursorSprites_ov031_022238cc(void);
extern "C" void* CloseScreenTextLayer_ov031_0223c7c4(int isSubScreen);
extern "C" int CloseSubScreenMessage_ov031_02223440(void);
extern "C" void FreeMainBG2ScreenBuffer_ov031_02234f08(void);
extern "C" void FreeLoadedFile_ov031_0223b710(void* fileData);
extern "C" void LoadFileToVRAM_ov031_022234d8(int path, void (*loadToVRAM)(int, int, unsigned int));
extern "C" void HideScreenLayers_ov031_0223cbbc(int isSubScreen, int layerMask);
extern "C" unsigned int FreeAndClearPointer_ov031_0223cf70(void** pointer);
extern "C" void FreeScrollBar_ov031_02235194(void);

extern "C" void LoadToMainObjStandardPalette(int, int, unsigned int);
extern "C" int CountSubnetMaskBits_ov031_0221b158(void* subnetMask);
extern "C" char* GetEditedConnectionSettings_ov031_02235c70(void);
extern "C" void LoadSavedConnectionForEditing_ov031_02236094(int connectionIndex);
extern "C" void* VectorizedMemset(void* dst, int val, int n);
extern "C" void SetWifiSetupPageArguments_ov031_0222750c(int, int);
extern "C" void SetStepIndicatorAndButtonBarModes_ov031_022274d0(int, int);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void func_ov031_0222cbe0(void);
extern "C" void func_ov031_0222d720(void);
extern "C" void func_ov031_02233a00(void);
extern "C" void func_ov031_02230f00(void);
extern "C" void func_ov031_02232508(void);
extern "C" void OpenSetupMethodPage_ov031_02233248(void);

// USA: CloseConnectionSettingsPage_ov031_0222f6f8
extern "C" ARM void CloseConnectionSettingsPage_ov031_0222f6f8(void) {
    if (IsBrightnessFadeActive_ov031_0223c054(1) != 0) return;
    if (IsBrightnessFadeActive_ov031_0223c054(0) != 0) return;

    RemoveTask_ov031_0223e2e0(0, gConnectionSettingsPage_ov031_02290ca0.pWork_8_->pButtonPressTask_0_);
    RemoveTask_ov031_0223e2e0(1, gConnectionSettingsPage_ov031_02290ca0.pWork_8_->pScrollTask_3c_);

    int buttonIndex = 0;
    do {
        void* buttonOAMEntry = gConnectionSettingsPage_ov031_02290ca0.pWork_8_->buttonOAMEntries_18_[buttonIndex];
        FreeOAMEntry_ov031_0223da58(buttonOAMEntry);
        buttonIndex++;
    } while (buttonIndex < 7);
    if (gConnectionSettingsPage_ov031_02290ca0.pWork_8_->pSetupMethodOAMEntry_34_ != 0) {
        FreeOAMEntry_ov031_0223da58(gConnectionSettingsPage_ov031_02290ca0.pWork_8_->pSetupMethodOAMEntry_34_);
    }

    FreeScrollBar_ov031_02235194();
    CloseScreenTextLayer_ov031_0223c7c4(0);
    FreeCursorSprites_ov031_022238cc();

    if (gConnectionSettingsPage_ov031_02290ca0.pWork_8_->chosenItem_40_ != 0xc) CloseSubScreenMessage_ov031_02223440();

    FreeMainBG2ScreenBuffer_ov031_02234f08();
    FreeLoadedFile_ov031_0223b710(gConnectionSettingsPage_ov031_02290ca0.pWork_8_->pScreenDataFile_8_);

    int paletteIndex = 0;
    do {
        void* paletteFile = gConnectionSettingsPage_ov031_02290ca0.pWork_8_->paletteFiles_c_[paletteIndex];
        FreeLoadedFile_ov031_0223b710(paletteFile);
        paletteIndex++;
    } while (paletteIndex < 2);

    LoadFileToVRAM_ov031_022234d8((int)&gWifiSetupMainObjPaletteFileName_ov031_0224bb64, LoadToMainObjStandardPalette);

    HideScreenLayers_ov031_0223cbbc(1, 1);
    HideScreenLayers_ov031_0223cbbc(0, 0x1d);

    *(volatile unsigned int*)0x4000010 = 0;
    *(volatile unsigned int*)0x4000018 = 0;
    *(volatile unsigned short*)0x400000c = (*(volatile unsigned short*)0x400000c & 0x43) | 0xe10;

    int hasButtonBar = 0;
    switch (gConnectionSettingsPage_ov031_02290ca0.pWork_8_->chosenItem_40_) {
    case 0:
    case 1:
        SetWifiSetupPageArguments_ov031_0222750c(gConnectionSettingsPage_ov031_02290ca0.pWork_8_->chosenItem_40_, hasButtonBar);
        SetStepIndicatorAndButtonBarModes_ov031_022274d0(2, 0);
        SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0222cbe0);
        break;
    case 4: case 5: case 6: case 9: case 10: {
        unsigned int chosenItem = gConnectionSettingsPage_ov031_02290ca0.pWork_8_->chosenItem_40_;
        int addressIndex = chosenItem - 4;
        if (chosenItem >= 9) addressIndex -= 2;
        SetStepIndicatorAndButtonBarModes_ov031_022274d0(2, 0);
        SetWifiSetupPageArguments_ov031_0222750c(addressIndex, 0);
        SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0222d720);
        break;
    }
    case 11: {
        unsigned char* connectionSettings = (unsigned char*)GetEditedConnectionSettings_ov031_02235c70();
        int maskBitCount = CountSubnetMaskBits_ov031_0221b158(connectionSettings + 0xf0);
        connectionSettings[0xd0] = (unsigned char)maskBitCount;
        if (connectionSettings[0xf5] != 0) {
            VectorizedMemset(connectionSettings + 0xc0, 0, 4);
            VectorizedMemset(connectionSettings + 0xc4, 0, 4);
            VectorizedMemset(connectionSettings + 0xf0, 0, 4);
            connectionSettings[0xd0] = 0;
        }
        if (connectionSettings[0xf6] != 0) {
            VectorizedMemset(connectionSettings + 0xc8, 0, 8);
        }
        SetStepIndicatorAndButtonBarModes_ov031_022274d0(2, 0);
        SetWifiSetupPageArguments_ov031_0222750c(0, 0);
        SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02233a00);
        break;
    }
    case 12:
        SetStepIndicatorAndButtonBarModes_ov031_022274d0(hasButtonBar, hasButtonBar);
        SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02230f00);
        break;
    case 13:
        if (gConnectionSettingsPage_ov031_02290ca0.isOpenedFromSetupMethodPage_1_ == 0) {
            hasButtonBar = 1;
            SetStepIndicatorAndButtonBarModes_ov031_022274d0(2, hasButtonBar);
            SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02232508);
        } else {
            LoadSavedConnectionForEditing_ov031_02236094(((unsigned char*)GetEditedConnectionSettings_ov031_02235c70())[0xf4]);
            hasButtonBar = 1;
            SetStepIndicatorAndButtonBarModes_ov031_022274d0(0, hasButtonBar);
            SetWifiSetupFrameHandler_ov031_022274c0((int)OpenSetupMethodPage_ov031_02233248);
        }
        break;
    }

    FreeAndClearPointer_ov031_0223cf70((void**)&data_ov031_02290ca8);
}
