#include <globaldefs.h>
#include <NitroSDK/Memory.h>

struct Struct_020b1d70;
extern "C" ARM int GetBoundedStringLength_ov031_0223dd34(unsigned char* text, int lengthLimit);
extern "C" void DrawFixedPitchText_ov031_0223c8d4(Struct_020b1d70* textLayer, int x, int y, int color, int cellWidth, unsigned short* text, int fontIndex);

struct Struct_ov031_0222c45c {
    unsigned char unknown_0_[0x20];
    unsigned char unknown_20_[0xa];
};
struct Struct_ov031_0222c45c_2 {
    Struct_ov031_0222c45c* pAccessPoints_0_;
    void* unknown_4_;
    void* unknown_8_;
    Struct_020b1d70* pTextLayer_c_;
    unsigned char unknown_10_[0x41];
    unsigned char accessPointCount_51_;
};
struct Struct_ov031_02290c8c_11 {
    unsigned char unknown_0_;
    unsigned char unknown_1_[3];
    Struct_ov031_0222c45c_2* pWork_4_;
};
extern Struct_ov031_02290c8c_11 gAccessPointListPage_ov031_02290c8c;

// USA: func_ov031_0222c45c
extern "C" ARM void func_ov031_0222c45c(int arg0, int arg1) {
    unsigned short var0[0x11];
    int var1 = GetBoundedStringLength_ov031_0223dd34(gAccessPointListPage_ov031_02290c8c.pWork_4_->pAccessPoints_0_[arg0].unknown_0_, 0x20);
    int var2 = arg1 * 0x1c;
    if (arg0 >= gAccessPointListPage_ov031_02290c8c.pWork_4_->accessPointCount_51_) return;
    if (var1 <= 0x10) var2 += 6;
    VectorizedMemset(var0, 0, sizeof(var0));
    int var3 = var1 <= 0x10 ? var1 : 0x10;
    int var4;
    for (var4 = 0; var4 < var3; var4++) {
        var0[var4] = gAccessPointListPage_ov031_02290c8c.pWork_4_->pAccessPoints_0_[arg0].unknown_0_[var4];
    }
    DrawFixedPitchText_ov031_0223c8d4(gAccessPointListPage_ov031_02290c8c.pWork_4_->pTextLayer_c_, 10, var2, 2, 10, var0, 1);
    if (var1 <= 0x10) return;
    VectorizedMemset(var0, 0, sizeof(var0));
    var1 -= 0x10;
    for (var4 = 0; var4 < var1; var4++) {
        var0[var4] = gAccessPointListPage_ov031_02290c8c.pWork_4_->pAccessPoints_0_[arg0].unknown_0_[var4 + 0x10];
    }
    DrawFixedPitchText_ov031_0223c8d4(gAccessPointListPage_ov031_02290c8c.pWork_4_->pTextLayer_c_, 10, var2 + 0xc, 2, 10, var0, 1);
}
