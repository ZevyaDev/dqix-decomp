#include <globaldefs.h>
#if defined(jpn)
#include "Resource/MessageGlyphSlot.h"

// JPN: func_02041c10
extern "C" ARM void func_02041c10(Struct_0204166c* arg0, const char* arg1, unsigned char* arg2, int arg3, unsigned int arg4, unsigned char arg5) {
    if (!arg2) return;
    ClearGlyphEntry_0204166c(arg0);
    arg0->unknown_18_[0] = arg1[0];
    arg0->unknown_18_[1] = arg1[1];
    arg0->bitmapIndex_8_ = arg3;
    arg0->pTextureData_0_ = arg2;
    arg0->textureVRAMOffset_4_ = arg4;
    arg0->unknown_1a_ = arg5;
    arg0->isUploadPending_16_0_ = 1;
    arg0->unknown_16_1_ = 0;
    arg0->unknown_16_2_ = 0;
}
#else

struct Struct_0204166c {
    int pTextureData_0_;
    int textureVRAMOffset_4_;
    int bitmapIndex_8_;
    int x_c_;
    int y_10_;
    unsigned short z_14_;
    unsigned char isUploadPending_16_0_ : 1;
    unsigned char unknown_16_1_ : 1;
    unsigned char unknown_16_2_ : 1;
    unsigned char unknown_16_3_ : 1;
    unsigned char unknown_16_4_ : 4;
    unsigned char glyphIndex_17_;
    int unknown_18_;
};

extern "C" void ClearGlyphEntry_0204166c(struct Struct_0204166c* glyphEntry);

// USA: SetGlyphEntry_020416e0
extern "C" ARM void SetGlyphEntry_020416e0(struct Struct_0204166c* glyphEntry, unsigned char glyphIndex, int glyph, int textureData, int bitmapIndex, int textureVRAMOffset, unsigned char font) {
    if (textureData == 0) return;
    ClearGlyphEntry_0204166c(glyphEntry);
    glyphEntry->glyphIndex_17_ = glyphIndex;
    glyphEntry->unknown_18_ = glyph;
    glyphEntry->bitmapIndex_8_ = bitmapIndex;
    glyphEntry->pTextureData_0_ = textureData;
    glyphEntry->textureVRAMOffset_4_ = textureVRAMOffset;
    glyphEntry->isUploadPending_16_0_ = 1;
    glyphEntry->unknown_16_1_ = 0;
    glyphEntry->unknown_16_2_ = 0;
    glyphEntry->unknown_16_3_ = font;
}

#endif
