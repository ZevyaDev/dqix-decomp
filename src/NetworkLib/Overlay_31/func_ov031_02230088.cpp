#include <globaldefs.h>

struct Struct_020b1d70;
extern "C" int FormatToSizedBuffer_020c7170(char*, unsigned long, const char*, ...);
extern "C" int WidenTextTo16Bit_ov031_0223dd60(unsigned short* outText, unsigned char* sourceText, int capacity);
extern "C" void DrawFixedPitchText_ov031_0223c8d4(Struct_020b1d70* textLayer, int x, int y, int color, int cellWidth, unsigned short* text, int fontIndex);
extern const char gIPAddressTextFormat_ov031_0224bb7c[];

struct Struct_ov031_02230088 { unsigned char unknown_0_[0x14]; Struct_020b1d70* pTextLayer_14_; };
struct Struct_ov031_02290ca0_13 { unsigned char unknown_0_[8]; Struct_ov031_02230088* pWork_8_; };
extern Struct_ov031_02290ca0_13 gConnectionSettingsPage_ov031_02290ca0;

// USA: func_ov031_02230088
extern "C" ARM void func_ov031_02230088(unsigned char* arg0, int arg1) {
	unsigned short var0[0x10];
	unsigned char var1[0x10];
	FormatToSizedBuffer_020c7170((char*)var1, 0x10, gIPAddressTextFormat_ov031_0224bb7c, arg0[0], arg0[1], arg0[2], arg0[3]);
	WidenTextTo16Bit_ov031_0223dd60(var0, var1, 0x10);
	DrawFixedPitchText_ov031_0223c8d4(gConnectionSettingsPage_ov031_02290ca0.pWork_8_->pTextLayer_14_, 0x5f, arg1 * 0x1d + 8, 2, 7, var0, 1);
}
