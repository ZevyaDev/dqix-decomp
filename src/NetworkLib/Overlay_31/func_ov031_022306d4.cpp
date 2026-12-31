#include <globaldefs.h>

extern "C" void DisableScrollBarInput_ov031_0223521c();
extern "C" void EnableScrollBarInput_ov031_02235204();
extern "C" void FreeCursorSprites_ov031_022238cc();
extern "C" int FastIntModulus(int, int);
extern "C" void PlaceConnectionSettingsRowSprites_ov031_02230120();
extern "C" void DrawConnectionSettingsRows_ov031_0222f9ec();
extern "C" void SetScrollBarThumbOffset_ov031_022351f8(int);
extern "C" void UpdateConnectionSettingsCursor_ov031_022308d4();
extern "C" void QueueTaskRemoval_ov031_0223e2c0(int, void*);

struct Struct_ov031_022306d4 { char unknown_0_[0x38]; int pRowScrollTask_38_; };
struct Struct_ov031_02290ca0_18 { unsigned char unknown_0_, unknown_1_, unknown_2_, unknown_3_; unsigned short scrollY_4_; unsigned short unknown_6_; Struct_ov031_022306d4* pWork_8_; };
extern Struct_ov031_02290ca0_18 gConnectionSettingsPage_ov031_02290ca0;

// USA: func_ov031_022306d4
extern "C" ARM void func_ov031_022306d4(void* arg0) {
    DisableScrollBarInput_ov031_0223521c();
    FreeCursorSprites_ov031_022238cc();
    gConnectionSettingsPage_ov031_02290ca0.scrollY_4_ += 6;
    int var0 = FastIntModulus(gConnectionSettingsPage_ov031_02290ca0.scrollY_4_, 29);
    if (var0 >= 6) {
        PlaceConnectionSettingsRowSprites_ov031_02230120();
        return;
    }
    gConnectionSettingsPage_ov031_02290ca0.scrollY_4_ -= var0;
    DrawConnectionSettingsRows_ov031_0222f9ec();
    SetScrollBarThumbOffset_ov031_022351f8(gConnectionSettingsPage_ov031_02290ca0.scrollY_4_ * 55 / 145);
    EnableScrollBarInput_ov031_02235204();
    UpdateConnectionSettingsCursor_ov031_022308d4();
    gConnectionSettingsPage_ov031_02290ca0.pWork_8_->pRowScrollTask_38_ = 0;
    QueueTaskRemoval_ov031_0223e2c0(0, arg0);
}
