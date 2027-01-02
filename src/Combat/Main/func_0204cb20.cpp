#include <globaldefs.h>
#include <NitroSDK/Cache.h>
#include "Graphics/BGLayer.h"


struct Struct_0204cb20 {
    char unknown_0_[0x1c];
    unsigned char isSubScreen_1c_0_ : 4;
    unsigned char bgIndex_1c_4_ : 4;
    inline int inline_0204cb20() { return bgIndex_1c_4_; }
};
struct Struct_0204cb20_2 {
    int unknown_0_;
    Struct_0204cb20* pBGLayer_4_;
    void* pCharacterData_8_;
    char unknown_c_[0xa0 - 0xc];
    int characterDataOffset_a0_;
    int characterDataSize_a4_;
    short width_a8_, height_aa_;
    short unknown_ac_, unknown_ae_;
    short textX_b0_, textY_b2_, characterAdvance_b4_, lineHeight_b6_;
    char unknown_b8_[0xc7 - 0xb8];
    unsigned char fontSize_c7_;
};
extern "C" void __clear(void*, unsigned int);
extern "C" void* GetMessageWindow_020421a0();
#if defined(jpn)
extern "C" void func_020474a8(void*, int, const char*, char*);
extern "C" int LayOutTextWindowText_0204e3e0(Struct_0204cb20_2*, char*, int, int, int);
extern "C" void DrawTextWindowText_0204cd60(Struct_0204cb20_2*, char*, int);
#else
extern "C" void func_02046608(void*, int, const char*, char*, int, int, unsigned char);
extern "C" int LayOutTextWindowText_0204e3e0(Struct_0204cb20_2*, char*, int, unsigned char, unsigned char, unsigned char);
extern "C" void DrawTextWindowText_0204cd60(Struct_0204cb20_2*, char*, int, int);
#endif
extern "C" void RedrawTextWindowPageNumber_02050100(Struct_0204cb20_2*, int);
typedef void (*Type_0204cb20)(void*, int, unsigned int);

// USA: RedrawTextWindowText_0204cb20
#if defined(jpn)
extern "C" ARM void RedrawTextWindowText_0204cb20(Struct_0204cb20_2* textWindow, const char* text, short isWrappedAtScreenWidth) {
    char formattedText[0x800];
    short windowWidth;
    short windowHeight;
    short textX;
    short textY;
    short characterAdvance;
    short lineHeight;
    int characterDataSize;
    if (textWindow->pBGLayer_4_ && textWindow->pCharacterData_8_ && text) {
        windowWidth = textWindow->width_a8_;
        windowHeight = textWindow->height_aa_;
        textX = textWindow->textX_b0_;
        textY = textWindow->textY_b2_;
        characterAdvance = textWindow->characterAdvance_b4_;
        lineHeight = textWindow->lineHeight_b6_;
        characterDataSize = textWindow->characterDataSize_a4_;
        __clear(formattedText, sizeof(formattedText));
        func_020474a8(GetMessageWindow_020421a0(), textWindow->fontSize_c7_, text, formattedText);
        int borderWidth = LayOutTextWindowText_0204e3e0(textWindow, formattedText, 0, 0, isWrappedAtScreenWidth);
        textWindow->width_a8_ = windowWidth;
        textWindow->height_aa_ = windowHeight;
        textWindow->textX_b0_ = textX;
        textWindow->textY_b2_ = textY;
        textWindow->characterAdvance_b4_ = characterAdvance;
        textWindow->lineHeight_b6_ = lineHeight;
        textWindow->characterDataSize_a4_ = characterDataSize;
        DrawTextWindowText_0204cd60(textWindow, formattedText, borderWidth);
        RedrawTextWindowPageNumber_02050100(textWindow, 0);
        int bgIndex = textWindow->pBGLayer_4_->inline_0204cb20();
        int isSubScreen = textWindow->pBGLayer_4_->isSubScreen_1c_0_;
        Type_0204cb20 loadProc = ((Type_0204cb20)GetCharVRAMLoadProc(isSubScreen, bgIndex));
        CleanInvalidateCacheRange((const void*)(textWindow->pCharacterData_8_), textWindow->characterDataSize_a4_);
        loadProc(textWindow->pCharacterData_8_, textWindow->characterDataOffset_a0_, textWindow->characterDataSize_a4_);
    }
}
#else
extern "C" ARM void RedrawTextWindowText_0204cb20(Struct_0204cb20_2* textWindow, const char* text, bool isWrappedAtScreenWidth, unsigned char font) {
    char formattedText[0x800];
    short windowHeight;
    short textY;
    short characterAdvance;
    short lineHeight;
    short textX;
    int wrapWidth;
    int characterDataSize;
    short windowWidth;
    if (textWindow->pBGLayer_4_ && textWindow->pCharacterData_8_ && text) {
        windowWidth = textWindow->width_a8_;
        windowHeight = textWindow->height_aa_;
        wrapWidth = (windowWidth << 3) - 4;
        textX = textWindow->textX_b0_;
        textY = textWindow->textY_b2_;
        if (isWrappedAtScreenWidth) wrapWidth = 0x100;
        characterAdvance = textWindow->characterAdvance_b4_;
        lineHeight = textWindow->lineHeight_b6_;
        characterDataSize = textWindow->characterDataSize_a4_;
        __clear(formattedText, sizeof(formattedText));
        func_02046608(GetMessageWindow_020421a0(), textWindow->fontSize_c7_, text, formattedText, wrapWidth, textX, font);
        int borderWidth = LayOutTextWindowText_0204e3e0(textWindow, formattedText, 0, 0, isWrappedAtScreenWidth, font);
        textWindow->width_a8_ = windowWidth;
        textWindow->height_aa_ = windowHeight;
        textWindow->textX_b0_ = textX;
        textWindow->textY_b2_ = textY;
        textWindow->characterAdvance_b4_ = characterAdvance;
        textWindow->lineHeight_b6_ = lineHeight;
        textWindow->characterDataSize_a4_ = characterDataSize;
        DrawTextWindowText_0204cd60(textWindow, formattedText, borderWidth, font);
        RedrawTextWindowPageNumber_02050100(textWindow, 0);
        int bgIndex = textWindow->pBGLayer_4_->inline_0204cb20();
        int isSubScreen = textWindow->pBGLayer_4_->isSubScreen_1c_0_;
        Type_0204cb20 loadProc = ((Type_0204cb20)GetCharVRAMLoadProc(isSubScreen, bgIndex));
        CleanInvalidateCacheRange((const void*)(textWindow->pCharacterData_8_), textWindow->characterDataSize_a4_);
        loadProc(textWindow->pCharacterData_8_, textWindow->characterDataOffset_a0_, textWindow->characterDataSize_a4_);
    }
}
#endif
