#include <globaldefs.h>

struct Struct_020421c4_3 {
    char unknown_0_[8];
    char* pGlyphCodes_8_;
    char* pGlyphData_c_;
};

// USA: ResolveFontSetPointers_02042998
extern "C" ARM void ResolveFontSetPointers_02042998(struct Struct_020421c4_3* fontSet) {
    if (fontSet != 0) {
        fontSet->pGlyphCodes_8_ = (char*)fontSet + (int)fontSet->pGlyphCodes_8_;
        fontSet->pGlyphData_c_ = (char*)fontSet + (int)fontSet->pGlyphData_c_;
    }
}
