#include <globaldefs.h>

struct Struct_ov031_0222c1b8_2 {
    unsigned char unknown_0_[0x28];
    unsigned char securityType_28_;
    unsigned char unknown_29_;
};
struct Struct_ov031_0222c1b8 {
    Struct_ov031_0222c1b8_2* pAccessPoints_0_;
    void* pScreenDataFile_4_;
    void* pChosenButtonPaletteFile_8_;
    void* pTextLayer_c_;
    void* securityOAMEntries_10_[5];
    void* signalOAMEntries_24_[5];
    unsigned char unknown_38_[4];
    void* pScrollTask_3c_;
    unsigned char unknown_40_[0x12];
    unsigned char chosenAccessPointIndex_52_;
    unsigned char unknown_53_;
    unsigned char isChoiceConfirmed_54_;
};
struct Struct_ov031_02290c8c_9 {
    unsigned char cursorIndex_0_;
    unsigned char unknown_1_[3];
    Struct_ov031_0222c1b8* pWork_4_;
};
struct Struct_ov031_0222c1b8_3 {
    unsigned char unknown_0_[0xf4];
    unsigned char connectionIndex_f4_;
};
extern Struct_ov031_02290c8c_9 gAccessPointListPage_ov031_02290c8c;
extern unsigned char data_ov031_02290c90;
extern "C" int IsBrightnessFadeActive_ov031_0223c054(int);
extern "C" int IsButtonBarNotClosing_ov031_02222e54();
extern "C" void RemoveTask_ov031_0223e2e0(int, void*);
extern "C" void FreeOAMEntry_ov031_0223da58(void*);
extern "C" void CloseTextLayer_ov031_0223c760(void*);
extern "C" void FreeScrollBar_ov031_02235194();
extern "C" void FreeCursorSprites_ov031_022238cc();
extern "C" void CloseSubScreenMessage_ov031_02223440();
extern "C" void FreeMainBG2ScreenBuffer_ov031_02234f08();
extern "C" void FreeLoadedFile_ov031_0223b710(void*);
extern "C" void HideScreenLayers_ov031_0223cbbc(int, int);
extern "C" void FreeAccessPointSearch_ov031_022357b4();
extern "C" void* GetEditedConnectionSettings_ov031_02235c70();
extern "C" void LoadSavedConnectionForEditing_ov031_02236094(int);
extern "C" void SetStepIndicatorAndButtonBarModes_ov031_022274d0(int, int);
extern "C" void SetWifiSetupPageArguments_ov031_0222750c(int, int);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void func_ov031_02235cac(void*);
extern "C" void OpenSetupMethodPage_ov031_02233248();
extern "C" void func_ov031_02232024();
extern "C" void func_ov031_0222cbe0();
extern "C" void func_ov031_022340c0();
extern "C" void FreeAndClearPointer_ov031_0223cf70(void*);
#define REG_SCROLL (*(volatile unsigned int*)0x04000010)
#define REG_SCROLL_SUB (*(volatile unsigned int*)0x04000018)

// USA: CloseAccessPointListPage_ov031_0222c1b8
extern "C" ARM void CloseAccessPointListPage_ov031_0222c1b8() {
    if (IsBrightnessFadeActive_ov031_0223c054(1) != 0) return;
    if (IsBrightnessFadeActive_ov031_0223c054(0) != 0) return;
    if (IsButtonBarNotClosing_ov031_02222e54() == 0) return;
    RemoveTask_ov031_0223e2e0(1, gAccessPointListPage_ov031_02290c8c.pWork_4_->pScrollTask_3c_);
    int i = 0;
    do {
        if (gAccessPointListPage_ov031_02290c8c.pWork_4_->securityOAMEntries_10_[i]) FreeOAMEntry_ov031_0223da58(gAccessPointListPage_ov031_02290c8c.pWork_4_->securityOAMEntries_10_[i]);
        if (gAccessPointListPage_ov031_02290c8c.pWork_4_->signalOAMEntries_24_[i]) FreeOAMEntry_ov031_0223da58(gAccessPointListPage_ov031_02290c8c.pWork_4_->signalOAMEntries_24_[i]);
    } while (++i < 5);
    CloseTextLayer_ov031_0223c760(gAccessPointListPage_ov031_02290c8c.pWork_4_->pTextLayer_c_);
    FreeScrollBar_ov031_02235194();
    FreeCursorSprites_ov031_022238cc();
    CloseSubScreenMessage_ov031_02223440();
    FreeMainBG2ScreenBuffer_ov031_02234f08();
    FreeLoadedFile_ov031_0223b710(gAccessPointListPage_ov031_02290c8c.pWork_4_->pScreenDataFile_4_);
    FreeLoadedFile_ov031_0223b710(gAccessPointListPage_ov031_02290c8c.pWork_4_->pChosenButtonPaletteFile_8_);
    HideScreenLayers_ov031_0223cbbc(1, 1);
    HideScreenLayers_ov031_0223cbbc(0, 0x1d);
    REG_SCROLL = 0;
    REG_SCROLL_SUB = 0;
    if (gAccessPointListPage_ov031_02290c8c.pWork_4_->isChoiceConfirmed_54_ == 0) {
        FreeAccessPointSearch_ov031_022357b4();
        LoadSavedConnectionForEditing_ov031_02236094(((Struct_ov031_0222c1b8_3*)GetEditedConnectionSettings_ov031_02235c70())->connectionIndex_f4_);
        SetStepIndicatorAndButtonBarModes_ov031_022274d0(2, 0);
        SetWifiSetupFrameHandler_ov031_022274c0((int)OpenSetupMethodPage_ov031_02233248);
    } else if (gAccessPointListPage_ov031_02290c8c.cursorIndex_0_ == 4) {
        FreeAccessPointSearch_ov031_022357b4();
        SetStepIndicatorAndButtonBarModes_ov031_022274d0(0, 1);
        SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02232024);
    } else {
        func_ov031_02235cac(&gAccessPointListPage_ov031_02290c8c.pWork_4_->pAccessPoints_0_[gAccessPointListPage_ov031_02290c8c.pWork_4_->chosenAccessPointIndex_52_]);
        SetStepIndicatorAndButtonBarModes_ov031_022274d0(0, 0);
        if (gAccessPointListPage_ov031_02290c8c.pWork_4_->pAccessPoints_0_[gAccessPointListPage_ov031_02290c8c.pWork_4_->chosenAccessPointIndex_52_].securityType_28_ != 0) {
            SetStepIndicatorAndButtonBarModes_ov031_022274d0(0, 1);
            SetWifiSetupPageArguments_ov031_0222750c(1, 1);
            SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0222cbe0);
        } else {
            SetStepIndicatorAndButtonBarModes_ov031_022274d0(0, 1);
            SetWifiSetupPageArguments_ov031_0222750c(0, 1);
            SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_022340c0);
        }
    }
    FreeAndClearPointer_ov031_0223cf70(&data_ov031_02290c90);
}
