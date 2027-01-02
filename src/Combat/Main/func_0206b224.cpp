#include <globaldefs.h>

#if defined(jpn)
enum { Enum_0206b224_76 = 0x18, Enum_0206b224_640 = 0x140 };
#else
enum { Enum_0206b224_76 = 0x4c, Enum_0206b224_640 = 0x280 };
#endif

#include "std_library_functions.h"

#if defined(jpn)
#define func_020d2ff0 func_020d4a54
#endif

extern "C" void ReleaseMessageTextGlyphs_0206b104(void* window);
extern "C" void CopyMessagePage_0206aa28(void* window);
extern "C" void WrapMessageText_0206b974(void* window, int isTextCodeCounted, void* text, void* outText, int wrapWidth, int margin, int isLineBreakCodeInserted, unsigned char font);
extern "C" int func_020d2ff0(const char* string);

struct Struct_0206b224 {
    char unknown_0_[Enum_0206b224_76];
    void* pGlyphCodes_4c_;
    void* pGlyphText_50_;
    void* pPageStart_54_;
    unsigned char* pPageBreak_58_;
    char unknown_5c_[4];
    void* pWorkBuffer_60_;
};

// USA: LoadNextMessagePage_0206b224
extern "C" ARM void LoadNextMessagePage_0206b224(struct Struct_0206b224* window) {
    ReleaseMessageTextGlyphs_0206b104(window);
    memset(window->pGlyphCodes_4c_, 0, Enum_0206b224_640);
    memset(window->pGlyphText_50_, 0, Enum_0206b224_640);

#if defined(jpn)
    int pageBreakLength = 2;
    unsigned char* pageBreak = window->pPageBreak_58_;
#else
    int pageBreakLength = 1;
    unsigned char* pageBreak = window->pPageBreak_58_;
    if (pageBreak[1] == 0xff) {
        pageBreakLength = 2;
    }
#endif
    window->pPageStart_54_ = pageBreak + pageBreakLength;
    window->pPageBreak_58_ = pageBreak + pageBreakLength;

    CopyMessagePage_0206aa28(window);
#if !defined(jpn)
    WrapMessageText_0206b974(window, 1, window->pGlyphText_50_, window->pWorkBuffer_60_, 0xe3, 0, 1, 1);
    int wrappedLength = func_020d2ff0((const char*)window->pWorkBuffer_60_);
    memcpy(window->pGlyphText_50_, window->pWorkBuffer_60_, wrappedLength);
#endif
}
