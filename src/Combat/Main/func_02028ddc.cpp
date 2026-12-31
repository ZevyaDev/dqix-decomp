#include <globaldefs.h>
#include "Graphics/GlyphBitmapContext.h"

// USA: SetScreenBitmapBuffer_02028ddc
extern "C" ARM void SetScreenBitmapBuffer_02028ddc(void* bitmap) {
    glyphBitmapContext.pBitmap_0_ = bitmap;
}
