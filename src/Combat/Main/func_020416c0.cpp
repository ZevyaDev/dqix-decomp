#include <globaldefs.h>
#include "Resource/MessageGlyphSlot.h"

#if defined(jpn)
// USA: ClearGlyphEntry_020416c0
extern "C" ARM void ClearGlyphEntry_020416c0(Struct_0204166c* glyphSlot) {
    glyphSlot->pTextureData_0_ = NULL;
    glyphSlot->textureVRAMOffset_4_ = 0;
    glyphSlot->bitmapIndex_8_ = -1;
    glyphSlot->x_c_ = 0;
    glyphSlot->y_10_ = 0;
    glyphSlot->z_14_ = 0;
    glyphSlot->unknown_18_[1] = 0;
    glyphSlot->unknown_18_[0] = 0;
    glyphSlot->unknown_1a_ = 12;
    glyphSlot->isUploadPending_16_0_ = 0;
    glyphSlot->unknown_16_1_ = 0;
    glyphSlot->unknown_16_2_ = 0;
}
#else
// USA: ClearGlyphEntry_020416c0
extern "C" ARM void ClearGlyphEntry_020416c0(Struct_0204166c* glyphSlot) {
    ClearGlyphEntry_0204166c(glyphSlot);
}
#endif
