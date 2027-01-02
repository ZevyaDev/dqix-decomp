#include <globaldefs.h>

struct Struct_ov031_02248d8c {
    unsigned char paletteIndices_0_[2];
};

struct Struct_ov031_02290c50_2 {
    unsigned char cursorIndex_0_;
    unsigned char unknown_1_[3];
    int pChosenButtonPalette_4_;
};

extern const Struct_ov031_02248d8c gWifiSetupMenuChosenButtonPaletteIndices_ov031_02248d8c;
extern Struct_ov031_02290c50_2 gWifiSetupMenuPage_ov031_02290c50;
extern "C" void QueueMainBGPaletteCopy_ov031_02234ff8(int, int, int);

// USA: func_ov031_0222855c
extern "C" ARM void func_ov031_0222855c() {
    Struct_ov031_02248d8c var0 = gWifiSetupMenuChosenButtonPaletteIndices_ov031_02248d8c;
    unsigned char var1 = var0.paletteIndices_0_[gWifiSetupMenuPage_ov031_02290c50.cursorIndex_0_];
    QueueMainBGPaletteCopy_ov031_02234ff8(gWifiSetupMenuPage_ov031_02290c50.pChosenButtonPalette_4_, var1, var1);
}
