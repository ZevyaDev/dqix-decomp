#include <globaldefs.h>
#include "Graphics/GlyphBitmapContext.h"

// USA: SetScreenTextColorIndex_02028d58
extern "C" ARM void SetScreenTextColorIndex_02028d58(int textColorIndex) {
    glyphBitmapContext.textColorIndex_4_ = textColorIndex;
}
