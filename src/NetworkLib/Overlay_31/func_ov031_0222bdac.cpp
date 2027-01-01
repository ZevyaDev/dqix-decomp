#include <globaldefs.h>

struct Struct_ov031_0222bdac {
    unsigned char unknown_0_[0x38];
    void* pRowScrollTask_38_;
    unsigned char unknown_3c_[4];
    unsigned short maxScrollY_40_;
    unsigned char unknown_42_[0xf];
    unsigned char accessPointCount_51_;
    unsigned char unknown_52_;
    unsigned char maxThumbOffset_53_;
    unsigned char unknown_54_;
    unsigned char redrawDelay_55_;
    unsigned char unknown_56_;
    unsigned char isScrollBarDragged_57_;
    unsigned char isLimitSoundPlayed_58_;
};
struct Struct_ov031_02290c8c_6 { unsigned char unknown_0_[2]; unsigned short scrollY_2_; Struct_ov031_0222bdac* pWork_4_; };
extern Struct_ov031_02290c8c_6 gAccessPointListPage_ov031_02290c8c;
extern "C" unsigned char GetScrollBarEvent_ov031_022351e4();
extern "C" unsigned char GetScrollBarThumbOffset_ov031_022351d0();
extern "C" void DisableButtonBarInput_ov031_02222e98();
extern "C" void EnableButtonBarInput_ov031_02222e80();
extern "C" void FreeCursorSprites_ov031_022238cc();
extern "C" void DrawAccessPointList_ov031_0222c3b4();
extern "C" void ShowAccessPointListCursor_ov031_0222c8cc();
extern "C" int PlayWifiSetupSoundEffect_ov031_02236878(int);
extern "C" void func_ov031_0222c71c();
extern "C" void func_ov031_0222c7d8();
extern "C" void* AddTask_ov031_0223e218(void*, void*, void*, int);
extern "C" int FastIntDivide(int, int);
extern "C" int FastIntModulus(int, int);

// USA: UpdateAccessPointListScroll_ov031_0222bdac
extern "C" ARM void UpdateAccessPointListScroll_ov031_0222bdac() {
    if (gAccessPointListPage_ov031_02290c8c.pWork_4_->pRowScrollTask_38_) return;
    if (gAccessPointListPage_ov031_02290c8c.pWork_4_->redrawDelay_55_) gAccessPointListPage_ov031_02290c8c.pWork_4_->redrawDelay_55_--;
    switch (GetScrollBarEvent_ov031_022351e4()) {
    case 1:
        gAccessPointListPage_ov031_02290c8c.pWork_4_->isScrollBarDragged_57_ = 1;
        DisableButtonBarInput_ov031_02222e98();
        return;
    case 2:
        if (gAccessPointListPage_ov031_02290c8c.pWork_4_->redrawDelay_55_) return;
        FreeCursorSprites_ov031_022238cc();
        gAccessPointListPage_ov031_02290c8c.scrollY_2_ = FastIntDivide(gAccessPointListPage_ov031_02290c8c.pWork_4_->maxScrollY_40_ * GetScrollBarThumbOffset_ov031_022351d0(), gAccessPointListPage_ov031_02290c8c.pWork_4_->maxThumbOffset_53_);
        DrawAccessPointList_ov031_0222c3b4();
        gAccessPointListPage_ov031_02290c8c.pWork_4_->redrawDelay_55_ = 4;
        return;
    case 3: {
        gAccessPointListPage_ov031_02290c8c.pWork_4_->isScrollBarDragged_57_ = 0;
        EnableButtonBarInput_ov031_02222e80();
        gAccessPointListPage_ov031_02290c8c.scrollY_2_ = FastIntDivide(gAccessPointListPage_ov031_02290c8c.pWork_4_->maxScrollY_40_ * GetScrollBarThumbOffset_ov031_022351d0(), gAccessPointListPage_ov031_02290c8c.pWork_4_->maxThumbOffset_53_);
        PlayWifiSetupSoundEffect_ov031_02236878(0x13);
        DrawAccessPointList_ov031_0222c3b4();
        int rowOffset = FastIntModulus(gAccessPointListPage_ov031_02290c8c.scrollY_2_, 0x1c);
        if (rowOffset == 0) {
            ShowAccessPointListCursor_ov031_0222c8cc();
            return;
        }
        if (rowOffset < 0xe) {
            gAccessPointListPage_ov031_02290c8c.pWork_4_->pRowScrollTask_38_ = AddTask_ov031_0223e218(0, (void*)func_ov031_0222c71c, 0, 0x78);
            return;
        } else {
            gAccessPointListPage_ov031_02290c8c.pWork_4_->pRowScrollTask_38_ = AddTask_ov031_0223e218(0, (void*)func_ov031_0222c7d8, 0, 0x78);
        }
        return;
    }
    case 4:
        if (gAccessPointListPage_ov031_02290c8c.scrollY_2_ == 0) {
            if (gAccessPointListPage_ov031_02290c8c.pWork_4_->isLimitSoundPlayed_58_) return;
            PlayWifiSetupSoundEffect_ov031_02236878(9);
            gAccessPointListPage_ov031_02290c8c.pWork_4_->isLimitSoundPlayed_58_ = 1;
        } else {
            PlayWifiSetupSoundEffect_ov031_02236878(0x13);
            gAccessPointListPage_ov031_02290c8c.pWork_4_->pRowScrollTask_38_ = AddTask_ov031_0223e218(0, (void*)func_ov031_0222c71c, 0, 0x78);
        }
        return;
    case 6:
        if (gAccessPointListPage_ov031_02290c8c.pWork_4_->accessPointCount_51_ <= 4 || gAccessPointListPage_ov031_02290c8c.scrollY_2_ == gAccessPointListPage_ov031_02290c8c.pWork_4_->maxScrollY_40_) {
            if (gAccessPointListPage_ov031_02290c8c.pWork_4_->isLimitSoundPlayed_58_) return;
            PlayWifiSetupSoundEffect_ov031_02236878(9);
            gAccessPointListPage_ov031_02290c8c.pWork_4_->isLimitSoundPlayed_58_ = 1;
        } else {
            PlayWifiSetupSoundEffect_ov031_02236878(0x13);
            gAccessPointListPage_ov031_02290c8c.pWork_4_->pRowScrollTask_38_ = AddTask_ov031_0223e218(0, (void*)func_ov031_0222c7d8, 0, 0x78);
        }
        return;
    case 5:
    case 7:
        gAccessPointListPage_ov031_02290c8c.pWork_4_->isLimitSoundPlayed_58_ = 0;
        return;
    }
}
