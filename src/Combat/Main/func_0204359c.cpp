#include <globaldefs.h>

extern "C" void ConvertMessageTextGlyphs_02067e58(void* window, int glyphCount);

// USA: DrawMessageGlyphs_0204359c
extern "C" ARM void DrawMessageGlyphs_0204359c(void* window, int glyphCount) {
    ConvertMessageTextGlyphs_02067e58(window, glyphCount);
}
