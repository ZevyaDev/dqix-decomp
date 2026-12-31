#include <globaldefs.h>

struct Struct_020b0eb4_2 {
    unsigned short firstGlyphIndex_0_;
    unsigned short lastGlyphIndex_2_;
    struct Struct_020b0eb4_2* pNext_4_;
    unsigned char unknown_8_[4];
};

struct Struct_020b0eb4 {
    unsigned char unknown_0_[0xc];
    struct Struct_020b0eb4_2* pGlyphWidthRanges_c_;
};

// USA: func_020b0eb4
extern "C" ARM void* func_020b0eb4(struct Struct_020b0eb4** arg0, unsigned int arg1) {
    struct Struct_020b0eb4_2* var0 = (*arg0)->pGlyphWidthRanges_c_;
    if (var0 != NULL) {
        do {
            if (var0->firstGlyphIndex_0_ <= arg1 && arg1 <= var0->lastGlyphIndex_2_) {
                return (char*)var0 + 8 + (arg1 - var0->firstGlyphIndex_0_) * 3;
            }
            var0 = var0->pNext_4_;
        } while (var0 != NULL);
    }
    return (char*)*arg0 + 4;
}
