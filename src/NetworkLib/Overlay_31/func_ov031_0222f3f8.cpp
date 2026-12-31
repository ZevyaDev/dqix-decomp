#include <globaldefs.h>

struct Struct_ov031_02290ca0_6 {
	unsigned char unknown_0_;
	unsigned char unknown_1_[7];
	unsigned char* pWork_8_;
};
extern struct Struct_ov031_02290ca0_6 gConnectionSettingsPage_ov031_02290ca0;
extern "C" char* GetEditedConnectionSettings_ov031_02235c70(void);
extern "C" void SetAutoDNSAddress_ov031_02235c98(unsigned char);
extern "C" void DrawConnectionSettingsRows_ov031_0222f9ec(void);

// USA: func_ov031_0222f3f8
extern "C" ARM void func_ov031_0222f3f8(unsigned char arg0) {
	char* var0 = GetEditedConnectionSettings_ov031_02235c70();
	if ((unsigned char)var0[0xf6] == arg0) return;
	gConnectionSettingsPage_ov031_02290ca0.pWork_8_[0x43] = arg0;
	SetAutoDNSAddress_ov031_02235c98(arg0);
	DrawConnectionSettingsRows_ov031_0222f9ec();
}
