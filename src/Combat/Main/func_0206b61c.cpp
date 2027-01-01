#include <globaldefs.h>
#if defined(jpn)
extern "C" int func_02069430(void*, unsigned short);
extern "C" int func_02069444(void*, unsigned short);
extern "C" int func_020694a0(void*, unsigned short);
extern "C" void func_0206cb14(void*, int, unsigned short);
#endif

extern "C" int IsLineEndCode_02067ad8(int window, void* text);
extern "C" bool IsControlCode_02044494(void* window, void* text);
extern "C" int GetControlCodeParamCount_02044420(void* arg0, void* arg1);

struct Struct_0204500c_4;
extern "C" void ReleaseMessageTextGlyph_0206b198(struct Struct_0204500c_4* window, unsigned short code);

struct Struct_02065990 {
    #if defined(jpn)
    unsigned char unknown_0_[0x18];
#else
    unsigned char unknown1_0_[0x4c];
#endif
    unsigned short* pGlyphCodes_4c_;
    unsigned char unknown_50_[0x74 - 0x50];
    int firstShownCodeIndex_74_;
    int typingPosition_78_;
};

// USA: ReleaseTopMessageLine_0206b61c
extern "C" ARM void ReleaseTopMessageLine_0206b61c(struct Struct_02065990* window) {
    int isBeforeLineEnd = 1;
    int codeCount = 0;
    int var2 = codeCount;
    unsigned short* code = window->pGlyphCodes_4c_ + window->firstShownCodeIndex_74_;
    while (isBeforeLineEnd) {
        int paramCount;
        #if defined(jpn)
        if (func_020694a0(window, *code)) {
#else
        if (IsLineEndCode_02067ad8((int)window, code)) {
#endif
            isBeforeLineEnd = var2;
        }
        #if defined(jpn)
        if (func_02069430(window, *code)) {
#else
        if (IsControlCode_02044494(window, code)) {
#endif
            #if defined(jpn)
            paramCount = func_02069444(window, *code);
#else
            paramCount = GetControlCodeParamCount_02044420(window, code);
#endif
            code += paramCount;
            codeCount += paramCount;
        } else {
#if defined(jpn)
            func_0206cb14(window, *((unsigned char*)window + 0x1788), *code);
            func_0206cb14(window, 12, *code);
            func_0206cb14(window, 6, *code);
#else
            ReleaseMessageTextGlyph_0206b198((struct Struct_0204500c_4*)window, *code);
#endif
        }
        code += 1;
        codeCount += 1;
    }
    window->firstShownCodeIndex_74_ += codeCount;
    window->typingPosition_78_ += 1;
}
