#include <globaldefs.h>

struct Struct_ov031_02290c5c_6 { unsigned char cursorIndex_0_; int pLoadedFile_4_; };
extern Struct_ov031_02290c5c_6 gOptionsPage_ov031_02290c5c;
extern unsigned char gOptionsChosenButtonPaletteIndices_ov031_02248dc4[];

extern "C" int QueueMainBGPaletteCopy_ov031_02234ff8(int, int, int);

// USA: func_ov031_02229748
extern "C" ARM int func_ov031_02229748(void) {
    unsigned char var0 = gOptionsPage_ov031_02290c5c.cursorIndex_0_;
    int var1 = gOptionsPage_ov031_02290c5c.pLoadedFile_4_;
    unsigned char var2 = gOptionsChosenButtonPaletteIndices_ov031_02248dc4[var0];
    return QueueMainBGPaletteCopy_ov031_02234ff8(var1, var2, var2);
}
