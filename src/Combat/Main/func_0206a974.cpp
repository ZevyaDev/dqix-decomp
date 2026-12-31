#include <globaldefs.h>
#include "std_library_functions.h"

#if defined(jpn)
#define func_020d2ff0 func_020d4a54
#endif
#if defined(jpn)
#include "Resource/MessageSystem.h"
extern "C" int func_020d2ff0(const char*);
extern "C" void CopyMessagePage_0206aa28(void*);

// JPN: func_0206c570
extern "C" ARM void func_0206c570(void* arg0, const char* arg1) {
    MessageWindow_02021b84* var0 = static_cast<MessageWindow_02021b84*>(arg0);
    if (arg1 == NULL) return;
    {
        void* var1 = var0->unknown_14_;
        memcpy(var1, arg1, (var0->unknown_34_ = func_020d2ff0(arg1)));
    }
    {
        unsigned short* var2 = static_cast<unsigned short*>(var0->unknown_14_);
        var0->unknown_24_ = var2;
        var0->unknown_20_ = var2;
    }
    memset(var0->pGlyphCodes_4c_, 0, 0x140);
    memset(var0->unknown_1c_, 0, 0x140);
    CopyMessagePage_0206aa28(arg0);
}
#else

extern "C" int func_020d2ff0(const char* string);

extern "C" void CopyMessagePage_0206aa28(void* window);
extern "C" void WrapMessageText_0206b974(void* arg0, int arg1, void* arg2, void* arg3, int arg4, int arg5, int arg6, unsigned char arg7);

struct Struct_0204500c_3 {
    char unknown_0_[0x48];
    void* pMessageText_48_;
    void* pGlyphCodes_4c_;
    void* pGlyphText_50_;
    void* pPageStart_54_;
    void* pPageBreak_58_;
    char unknown_5c_[4];
    void* pWorkBuffer_60_;
    char unknown_64_[4];
    int messageTextLength_68_;
};

// USA: LoadFirstMessagePage_0206a974
extern "C" ARM void LoadFirstMessagePage_0206a974(struct Struct_0204500c_3* window, const char* text, int wrapWidth) {
    if (text == 0) return;
    {
        void* messageText = window->pMessageText_48_;
        memcpy(messageText, (void*)text, (window->messageTextLength_68_ = func_020d2ff0(text)));
    }
    {
        void* pageStart = window->pMessageText_48_;
        window->pPageBreak_58_ = pageStart;
        window->pPageStart_54_ = pageStart;
    }
    memset(window->pGlyphCodes_4c_, 0, 0x280);
    memset(window->pGlyphText_50_, 0, 0x280);
    CopyMessagePage_0206aa28(window);
    WrapMessageText_0206b974(window, 1, window->pGlyphText_50_, window->pWorkBuffer_60_, wrapWidth, 0, 1, 1);
    {
        int wrappedLength = func_020d2ff0((const char*)window->pWorkBuffer_60_);
        memcpy(window->pGlyphText_50_, window->pWorkBuffer_60_, wrappedLength);
    }
}

#endif
