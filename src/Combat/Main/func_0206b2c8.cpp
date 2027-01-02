#include <globaldefs.h>
#include "std_library_functions.h"

#if defined(jpn)
#define func_020d2ff0 func_020d4a54
#endif
#if defined(jpn)
#include "Resource/MessageSystem.h"
extern "C" unsigned short* func_0206c730(void*, unsigned short, unsigned short*);
extern "C" void ResetMessageWindow_02043204(char*);
extern "C" void CloseMessageWindow_02043124(void*);
extern "C" void ReleaseMessageTextGlyphs_0206b104(void*);
extern "C" void CopyMessagePage_0206aa28(void*);

// JPN: func_0206cbe8
extern "C" ARM void func_0206cbe8(void* arg0, unsigned short arg1, unsigned short* arg2) {
    MessageWindow_02021b84* var0 = static_cast<MessageWindow_02021b84*>(arg0);
    char* var1 = static_cast<char*>(arg0);
    unsigned short* var2 = func_0206c730(arg0, arg1, arg2);
    if (var2 == NULL) {
        ResetMessageWindow_02043204(var1);
        CloseMessageWindow_02043124(arg0);
        return;
    }
    ReleaseMessageTextGlyphs_0206b104(arg0);
    memset(var0->pGlyphCodes_4c_, 0, 0x140);
    memset(var0->unknown_1c_, 0, 0x140);
    var0->unknown_24_ = var2;
    var0->unknown_20_ = var2;
    CopyMessagePage_0206aa28(arg0);
    var0->messageState_9a0_ = 5;
}
#else

extern "C" void* FindControlCode_0206ac94(void* window);
extern "C" void ResetMessageWindow_02043204(char* window);
extern "C" void CloseMessageWindow_02043124(void* window);
extern "C" void ReleaseMessageTextGlyphs_0206b104(void* window);
extern "C" void CopyMessagePage_0206aa28(void* window);
extern "C" void WrapMessageText_0206b974(void* window, int isTextCodeCounted, void* text, void* outText, int wrapWidth, int margin, int isLineBreakCodeInserted, unsigned char font);
extern "C" int func_020d2ff0(const char* string);

struct Struct_020678bc {
    char unknown_0_[0x4c];
    void* pGlyphCodes_4c_;
    void* pGlyphText_50_;
    void* pPageStart_54_;
    void* pPageBreak_58_;
    char unknown_5c_[4];
    void* pWorkBuffer_60_;
    char unknown_64_[0x93c];
    int messageState_9a0_;
};

// USA: LoadMessagePageAtControlCode_0206b2c8
extern "C" ARM void LoadMessagePageAtControlCode_0206b2c8(Struct_020678bc* window, int, void*) {
    void* codePosition = FindControlCode_0206ac94(window);
    if (codePosition == NULL) {
        ResetMessageWindow_02043204((char*)window);
        CloseMessageWindow_02043124(window);
        return;
    }

    ReleaseMessageTextGlyphs_0206b104(window);
    memset(window->pGlyphCodes_4c_, 0, 0x280);
    memset(window->pGlyphText_50_, 0, 0x280);
    window->pPageBreak_58_ = codePosition;
    window->pPageStart_54_ = codePosition;
    window->messageState_9a0_ = 5;
    CopyMessagePage_0206aa28(window);
    WrapMessageText_0206b974(window, 1, window->pGlyphText_50_, window->pWorkBuffer_60_, 0xe3, 0, 1, 1);
    int wrappedLength = func_020d2ff0((const char*)window->pWorkBuffer_60_);
    memcpy(window->pGlyphText_50_, window->pWorkBuffer_60_, wrappedLength);
}

#endif
