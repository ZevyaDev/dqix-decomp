#include <globaldefs.h>
#include "std_library_functions.h"

#if defined(jpn)
#define func_020d2ff0 func_020d4a54
#endif
#if defined(jpn)
#include "Resource/MessageSystem.h"
extern "C" int func_020d2ff0(const char*);
extern "C" void CopyMessagePage_0206aa28(void*);

// JPN: LoadFirstMessagePage_jpn_0206c570
extern "C" ARM void LoadFirstMessagePage_jpn_0206c570(void* window, const char* text) {
    MessageWindow_02021b84* windowView = static_cast<MessageWindow_02021b84*>(window);
    if (text == NULL) return;
    {
        void* messageText = windowView->unknown_14_;
        memcpy(messageText, text, (windowView->unknown_34_ = func_020d2ff0(text)));
    }
    {
        unsigned short* pageStart = static_cast<unsigned short*>(windowView->unknown_14_);
        windowView->unknown_24_ = pageStart;
        windowView->unknown_20_ = pageStart;
    }
    memset(windowView->pGlyphCodes_4c_, 0, 0x140);
    memset(windowView->unknown_1c_, 0, 0x140);
    CopyMessagePage_0206aa28(window);
}
#else

extern "C" int func_020d2ff0(const char* string);

extern "C" void CopyMessagePage_0206aa28(void* window);
extern "C" void WrapMessageText_0206b974(void* window, int isTextCodeCounted, void* text, void* outText, int wrapWidth, int margin, int isLineBreakCodeInserted, unsigned char font);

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
