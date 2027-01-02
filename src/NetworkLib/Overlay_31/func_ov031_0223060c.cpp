#include <globaldefs.h>

extern "C" void DisableScrollBarInput_ov031_0223521c(void);
extern "C" void EnableScrollBarInput_ov031_02235204(void);
extern "C" void FreeCursorSprites_ov031_022238cc(void);
extern "C" int FastIntModulus(int numerator, int denominator);
extern "C" void DrawConnectionSettingsRows_ov031_0222f9ec(void);
extern "C" void PlaceConnectionSettingsRowSprites_ov031_02230120(void);
extern "C" void SetScrollBarThumbOffset_ov031_022351f8(int thumbOffset);
extern "C" void UpdateConnectionSettingsCursor_ov031_022308d4(void);
extern "C" void QueueTaskRemoval_ov031_0223e2c0(int listIndex, int task);

struct Struct_ov031_02290ca0_17 { unsigned char unknown_0_, unknown_1_, unknown_2_, unknown_3_; unsigned short scrollY_4_; unsigned short unknown_6_; void* pWork_8_; };
extern struct Struct_ov031_02290ca0_17 gConnectionSettingsPage_ov031_02290ca0;

// USA: func_ov031_0223060c
extern "C" ARM void func_ov031_0223060c(int arg0) {
	DisableScrollBarInput_ov031_0223521c();
	FreeCursorSprites_ov031_022238cc();

	if (gConnectionSettingsPage_ov031_02290ca0.scrollY_4_ > 6) gConnectionSettingsPage_ov031_02290ca0.scrollY_4_ -= 6;
	else gConnectionSettingsPage_ov031_02290ca0.scrollY_4_ = 0;

	int var0 = FastIntModulus(gConnectionSettingsPage_ov031_02290ca0.scrollY_4_, 0x1d);
	if (var0 == 0x17) {
		DrawConnectionSettingsRows_ov031_0222f9ec();
		return;
	}
	if (var0 > 0x17) {
		gConnectionSettingsPage_ov031_02290ca0.scrollY_4_ = gConnectionSettingsPage_ov031_02290ca0.scrollY_4_ + (0x1d - var0);
		var0 = 0;
	}
	PlaceConnectionSettingsRowSprites_ov031_02230120();
	if (var0 != 0) return;

	int var1 = (gConnectionSettingsPage_ov031_02290ca0.scrollY_4_ * 0x37) / 145;
	SetScrollBarThumbOffset_ov031_022351f8(var1);
	EnableScrollBarInput_ov031_02235204();
	UpdateConnectionSettingsCursor_ov031_022308d4();
	*(int*)((char*)gConnectionSettingsPage_ov031_02290ca0.pWork_8_ + 0x38) = 0;
	QueueTaskRemoval_ov031_0223e2c0(0, arg0);
}
