#include <globaldefs.h>

struct Struct_020416cc {
    int code_0_;
};

struct Struct_020416cc_2 {
    char unknown_0_[0x18];
    struct Struct_020416cc* pGlyph_18_;
};

// USA: GetGlyphSlotCharacterCode_020416cc
extern "C" ARM int GetGlyphSlotCharacterCode_020416cc(struct Struct_020416cc_2* glyphSlot) {
    struct Struct_020416cc* glyph = glyphSlot->pGlyph_18_;
    return glyph != 0 ? glyph->code_0_ : 0;
}
