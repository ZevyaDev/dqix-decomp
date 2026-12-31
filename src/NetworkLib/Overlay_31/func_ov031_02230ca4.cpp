#include <globaldefs.h>

struct Struct_ov031_02290ca0_22 {
	unsigned char cursorItem_0_;
	unsigned char unknown_1_[7];
	unsigned char* pWork_8_;
};
extern struct Struct_ov031_02290ca0_22 gConnectionSettingsPage_ov031_02290ca0;
extern unsigned char gConnectionSettingsChosenButtonPaletteNumbers_ov031_02248f58[];
extern "C" int QueueMainBGPaletteCopy_ov031_02234ff8(int, int, int);

// USA: func_ov031_02230ca4
extern "C" ARM int func_ov031_02230ca4(void) {
	unsigned char var0 = gConnectionSettingsChosenButtonPaletteNumbers_ov031_02248f58[gConnectionSettingsPage_ov031_02290ca0.cursorItem_0_ - 0xb];
	int var1 = *(int*)(gConnectionSettingsPage_ov031_02290ca0.pWork_8_ + 0x10);
	return QueueMainBGPaletteCopy_ov031_02234ff8(var1, var0, var0);
}
