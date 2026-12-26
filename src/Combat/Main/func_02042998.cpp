#include <globaldefs.h>

struct Struct_020421c4_3 {
    char unknown_0_[8];
    char* pGlyphCodes_8_;
    char* pGlyphData_c_;
};

// USA: func_02042998
extern "C" ARM void func_02042998(struct Struct_020421c4_3* arg0) {
    if (arg0 != 0) {
        arg0->pGlyphCodes_8_ = (char*)arg0 + (int)arg0->pGlyphCodes_8_;
        arg0->pGlyphData_c_ = (char*)arg0 + (int)arg0->pGlyphData_c_;
    }
}
