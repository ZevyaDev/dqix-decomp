#include <globaldefs.h>
#include "Resource/MessageGlyphSlot.h"

// USA: ClearGlyphEntry_0204166c
extern "C" ARM void ClearGlyphEntry_0204166c(Struct_0204166c* glyphEntry) {
    glyphEntry->pTextureData_0_ = NULL;
    glyphEntry->textureVRAMOffset_4_ = 0;
    glyphEntry->bitmapIndex_8_ = -1;
    glyphEntry->x_c_ = 0;
    glyphEntry->y_10_ = 0;
    glyphEntry->z_14_ = 0;
#if defined(jpn)
    glyphEntry->unknown_18_[1] = 0;
    glyphEntry->unknown_18_[0] = 0;
    glyphEntry->unknown_1a_ = 12;
    glyphEntry->isUploadPending_16_0_ = 0;
    glyphEntry->unknown_16_1_ = 0;
    glyphEntry->unknown_16_2_ = 0;
#else
    glyphEntry->pGlyph_18_ = NULL;
    glyphEntry->isUploadPending_16_0_ = 0;
    glyphEntry->unknown_16_1_ = 0;
    glyphEntry->unknown_16_2_ = 0;
    glyphEntry->unknown_16_3_ = 0;
    glyphEntry->glyphIndex_17_ = 0;
#endif
}
