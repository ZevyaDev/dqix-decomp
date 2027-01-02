#include <globaldefs.h>
#include "std_library_functions.h"
#include "NitroSDK/Cache.h"
#include "Graphics/BGLayer.h"

struct Struct_0204c980_2 {
    char unknown_0_[0x1c];
    unsigned char isSubScreen_1c_0_ : 4;
    unsigned char bgIndex_1c_4_ : 4;
};

struct Struct_0204c980 {
    int unknown_0_;
    Struct_0204c980_2* pBGLayer_4_;
    void* pCharacterData_8_;
    short unknown_c_[4][18];
    int state_9c_;
    unsigned int characterDataOffset_a0_;
    unsigned int characterDataSize_a4_;
    short width_a8_;
    short height_aa_;
    short unknown_ac_;
    short unknown_ae_;
    short textX_b0_;
    char unknown_b2_[0xe];
    short shownRows_c0_;
    short palette_c2_;
    unsigned char unknown_c4_;
    unsigned char flags_c5_;
    unsigned char unknown_c6_;
    unsigned char fontSize_c7_;
    short spriteWidth_c8_;
    short spriteHeight_ca_;
    int unknown_cc_;
    int screenDataSize_d0_;
    void* pScreenData_d4_;
};

extern "C" void ClearTextWindowEntryRects_0204f0ec(char*);
extern "C" void* GetMessageWindow_020421a0();
#if defined(jpn)
extern "C" void func_020474a8(void*, unsigned char, const char*, char*);
extern "C" short LayOutTextWindowText_0204e3e0(Struct_0204c980*, char*, int, unsigned char, unsigned char);
extern "C" void DrawTextWindowText_0204cd60(Struct_0204c980*, char*, short);
#else
extern "C" void func_02046608(void*, unsigned char, const char*, char*, int, int, unsigned char);
extern "C" short LayOutTextWindowText_0204e3e0(Struct_0204c980*, char*, int, unsigned char, unsigned char, unsigned char);
extern "C" void DrawTextWindowText_0204cd60(Struct_0204c980*, char*, short, short);
#endif
typedef void (*Type_0204c980)(const void*, unsigned int, unsigned int);

inline int inline_0204c980(int arg0, int arg1) { return ((int)GetCharVRAMLoadProc(arg1, arg0)); }

inline int inline_0204c980_2(Struct_0204c980_2* arg0) { return arg0->bgIndex_1c_4_; }

// USA: OpenTextWindowWithText_0204c980
#if defined(jpn)
extern "C" ARM void func_0204d790(Struct_0204c980* textWindow, const char* text, unsigned int characterDataOffset, int arg3, unsigned char isVerticallyCentered, unsigned char isSizedToText) {
#else
extern "C" ARM void OpenTextWindowWithText_0204c980(Struct_0204c980* textWindow, const char* text, unsigned int characterDataOffset, int arg3, unsigned char isVerticallyCentered, unsigned char isSizedToText, unsigned char font) {
#endif
    if (textWindow->pBGLayer_4_ && textWindow->pCharacterData_8_ && text) {
        ClearTextWindowEntryRects_0204f0ec((char*)textWindow);
#if defined(jpn)
        char formattedText[0x800] = {};
        func_020474a8(GetMessageWindow_020421a0(), textWindow->fontSize_c7_, text, formattedText);
        short borderWidth = LayOutTextWindowText_0204e3e0(textWindow, formattedText, arg3, isVerticallyCentered, isSizedToText);
        DrawTextWindowText_0204cd60(textWindow, formattedText, borderWidth);
#else
        int wrapWidth = textWindow->width_a8_ * 8;
        if (!(textWindow->flags_c5_ & 0x10)) wrapWidth -= 4;
        if (isSizedToText) wrapWidth = 256;
        char formattedText[0x800] = {};
        func_02046608(GetMessageWindow_020421a0(), textWindow->fontSize_c7_, text, formattedText, wrapWidth, textWindow->textX_b0_, font);
        short borderWidth = LayOutTextWindowText_0204e3e0(textWindow, formattedText, arg3, isVerticallyCentered, isSizedToText, font);
        DrawTextWindowText_0204cd60(textWindow, formattedText, borderWidth, font);
#endif
        textWindow->characterDataOffset_a0_ = characterDataOffset;
        Type_0204c980 loadProc = (Type_0204c980)inline_0204c980(inline_0204c980_2(textWindow->pBGLayer_4_), textWindow->pBGLayer_4_->isSubScreen_1c_0_);
        CleanInvalidateCacheRange((const void*)(textWindow->pCharacterData_8_), textWindow->characterDataSize_a4_);
        loadProc(textWindow->pCharacterData_8_, textWindow->characterDataOffset_a0_, textWindow->characterDataSize_a4_);
        if (textWindow->flags_c5_ & 1) {
            textWindow->shownRows_c0_ = 0;
            short windowHeight = textWindow->height_aa_;
            short windowWidth = textWindow->width_a8_;
            int screenDataSize = windowWidth * windowHeight * 2;
            textWindow->spriteWidth_c8_ = windowWidth;
            textWindow->spriteHeight_ca_ = windowHeight;
            textWindow->screenDataSize_d0_ = screenDataSize;
            textWindow->palette_c2_ = 0;
            textWindow->state_9c_ = 1;
        } else {
            textWindow->flags_c5_ |= 1;
            textWindow->shownRows_c0_ = 0;
            int screenDataSize = textWindow->width_a8_ * textWindow->height_aa_ * 2;
            memset(textWindow->pScreenData_d4_, 0, screenDataSize);
            short windowHeight = textWindow->height_aa_;
            short windowWidth = textWindow->width_a8_;
            textWindow->spriteWidth_c8_ = windowWidth;
            textWindow->spriteHeight_ca_ = windowHeight;
            textWindow->screenDataSize_d0_ = screenDataSize;
            textWindow->palette_c2_ = 0;
            textWindow->state_9c_ = 1;
        }
    }
}
