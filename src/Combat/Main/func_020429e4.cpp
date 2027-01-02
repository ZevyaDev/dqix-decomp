#include <globaldefs.h>
#include "Resource/FontGlyphTable.h"

#if defined(jpn)
extern "C" void func_02042ea4(unsigned char*, const unsigned char*);
#endif

// USA: FindFontSetGlyph_020429e4
extern "C" ARM char* FindFontSetGlyph_020429e4(Struct_0203bebc* fontSet, const unsigned char* character) {
    if (fontSet == NULL) return NULL;
    Struct_020429e4 glyphCode;
#if defined(jpn)
    func_02042ea4(reinterpret_cast<unsigned char*>(&glyphCode), character);
#else
    if (character == NULL) {
        glyphCode.leadByte_0_ = 0;
        glyphCode.trailByte_1_ = 0;
    } else {
        glyphCode.leadByte_0_ = character[0];
        glyphCode.trailByte_1_ = character[1];
    }
#endif
    int glyphCount = fontSet->glyphCount_6_;
    Struct_020429e4* currentGlyphCode = fontSet->pGlyphCodes_8_;
    for (int i = 0; i < glyphCount; ++currentGlyphCode, ++i) {
        if (glyphCode.leadByte_0_ == currentGlyphCode->leadByte_0_ && glyphCode.trailByte_1_ == currentGlyphCode->trailByte_1_) {
            return fontSet->pGlyphData_c_ + i * fontSet->bytesPerGlyph_0_;
        }
    }
    return NULL;
}
