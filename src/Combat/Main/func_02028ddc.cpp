#include <globaldefs.h>
#include "Graphics/GlyphBitmapContext.h"

// USA: SetGlyphBitmapBuffer_02028ddc
extern "C" ARM void SetGlyphBitmapBuffer_02028ddc(void* bitmap) {
    glyphBitmapContext.pBitmap_0_ = bitmap;
}
