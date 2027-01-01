#include <globaldefs.h>

struct Struct_ov031_02233178_2 { unsigned char paletteIndices_0_[4]; };
struct Struct_ov031_02249064 { Struct_ov031_02233178_2 bgPaletteIndices_0_, spritePaletteIndices_4_; };
struct Struct_ov031_02233178 { void* pPaletteFile_0_; void* connectionSprites_4_[3]; };
struct Struct_ov031_02290cc0_10 { unsigned char cursorIndex_0_; unsigned char unknown_1_[3]; Struct_ov031_02233178* pWork_4_; };
extern Struct_ov031_02249064 gConnectionListPaletteIndices_ov031_02249064;
extern Struct_ov031_02290cc0_10 gConnectionListPage_ov031_02290cc0;
extern "C" void QueueMainBGPaletteCopy_ov031_02234ff8(void*, int, int);
extern "C" int GetConnectionSetupMethod_ov031_0223607c(int);
extern "C" void SetSpriteModeAndPalette_ov031_0223bb58(void*, int, int, int);

// USA: func_ov031_02233178
extern "C" ARM void func_ov031_02233178() {
    Struct_ov031_02233178_2 var0 = {{gConnectionListPaletteIndices_ov031_02249064.bgPaletteIndices_0_.paletteIndices_0_[0], gConnectionListPaletteIndices_ov031_02249064.bgPaletteIndices_0_.paletteIndices_0_[1], gConnectionListPaletteIndices_ov031_02249064.bgPaletteIndices_0_.paletteIndices_0_[2], gConnectionListPaletteIndices_ov031_02249064.bgPaletteIndices_0_.paletteIndices_0_[3]}};
    Struct_ov031_02233178_2 var1 = {{gConnectionListPaletteIndices_ov031_02249064.spritePaletteIndices_4_.paletteIndices_0_[0], gConnectionListPaletteIndices_ov031_02249064.spritePaletteIndices_4_.paletteIndices_0_[1], gConnectionListPaletteIndices_ov031_02249064.spritePaletteIndices_4_.paletteIndices_0_[2], gConnectionListPaletteIndices_ov031_02249064.spritePaletteIndices_4_.paletteIndices_0_[3]}};
    unsigned char* var2 = var0.paletteIndices_0_;
    if (gConnectionListPage_ov031_02290cc0.cursorIndex_0_ > 3) return;
    int var3 = var2[gConnectionListPage_ov031_02290cc0.cursorIndex_0_];
    QueueMainBGPaletteCopy_ov031_02234ff8(gConnectionListPage_ov031_02290cc0.pWork_4_->pPaletteFile_0_, var3, var3);
    if (gConnectionListPage_ov031_02290cc0.cursorIndex_0_ == 3) return;
    int var4 = GetConnectionSetupMethod_ov031_0223607c(gConnectionListPage_ov031_02290cc0.cursorIndex_0_);
    if (var4 > 2) var4 = 3;
    SetSpriteModeAndPalette_ov031_0223bb58(gConnectionListPage_ov031_02290cc0.pWork_4_->connectionSprites_4_[gConnectionListPage_ov031_02290cc0.cursorIndex_0_], -1, 0, var1.paletteIndices_0_[var4]);
}
