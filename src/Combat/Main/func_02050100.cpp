#if defined(jpn)
#define func_0204f7e8 func_02050cc0
#endif
#include <globaldefs.h>
#include <NitroSDK/Cache.h>
#include <std_library_functions.h>
#include "Graphics/BGLayer.h"

struct Struct_02050100 {
    char unknown_0_[0x1c];
    unsigned char isSubScreen_1c_0_ : 4;
    unsigned char bgIndex_1c_4_ : 4;
};
struct Struct_02050100_2 {
    int unknown_0_;
    Struct_02050100* pBGLayer_4_;
    char* pCharacterData_8_;
    char unknown_c_[0xa0 - 0xc];
    int characterDataOffset_a0_;
    int characterDataSize_a4_;
    short width_a8_, height_aa_;
    char unknown_ac_[0xc5 - 0xac];
    unsigned char flags_c5_;
    char unknown_c6_[0xd8 - 0xc6];
    unsigned char isPageNumberShown_d8_0_ : 1;
    unsigned char isPageNumberRedrawPending_d8_1_ : 1;
    unsigned char unknown_d8_2_ : 6;
    unsigned char page_d9_;
    unsigned char pageCount_da_;
};
struct Struct_02050100_3 { int unknown_0_; signed char width_4_; };
extern "C" Struct_02050100_3* FindFontGlyph_0204254c(int, int);
extern char gPageNumberSeparatorText_020e7bda[];
extern "C" char* GetTextWindowCharacterBase_02050064(Struct_02050100_2*);
#if !defined(jpn)
extern "C" void DrawTextWindowTextAt_0204f41c(Struct_02050100_2*, short, short, char*, int, int, short*, short*, int);
#endif
extern "C" void FillTextWindowRect_0204f914(Struct_02050100_2*, int, short, short, short, short);
extern "C" void func_0204f7e8(Struct_02050100_2*, short, short, int, unsigned char, unsigned char, short*, short*, unsigned char, unsigned char, unsigned char, unsigned char);
typedef void (*Type_02050100)(void*, int, unsigned int);
#if defined(jpn)
extern char data_020f0336[];
extern "C" void DrawTextWindowTextAt_0204f41c(Struct_02050100_2*, short, short, char*, int, int, short*, short*);
#endif

// USA: RedrawTextWindowPageNumber_02050100
extern "C" ARM void RedrawTextWindowPageNumber_02050100(Struct_02050100_2* textWindow, int isVRAMUpdated) {
#if defined(jpn)
    unsigned char isOpaque;
#endif
    if (!textWindow->isPageNumberShown_d8_0_) return;
    if (!textWindow->isPageNumberRedrawPending_d8_1_ && isVRAMUpdated) return;
    if (!textWindow->pBGLayer_4_ || !textWindow->pCharacterData_8_) return;
    int isSubScreen = textWindow->pBGLayer_4_->isSubScreen_1c_0_;
    int bgIndex = textWindow->pBGLayer_4_->bgIndex_1c_4_;
    if (isVRAMUpdated) {
        char* characterBase = GetTextWindowCharacterBase_02050064(textWindow);
        if (!characterBase) return;
        if (characterBase) memcpy(textWindow->pCharacterData_8_, characterBase + textWindow->characterDataOffset_a0_, textWindow->characterDataSize_a4_);
    }
#if defined(jpn)
    short y = (short)((short)(textWindow->height_aa_ << 3) - 12);
    short centerX = (short)((short)(textWindow->width_a8_ << 3) / 2);
    if (textWindow->flags_c5_ & 0x10) y -= 3;
    short textWidth = 0, textHeight = 0;
    short numberX;
    signed char remainingDigits = (signed char)textWindow->pageCount_da_;
    int digitCount = 2;
    while (remainingDigits != 0) { remainingDigits = (signed char)(remainingDigits + 1) / 10; }
    if (remainingDigits > 2) digitCount = remainingDigits;
    isOpaque = 1;
    if (textWindow->flags_c5_ & 4) isOpaque = 0;
    numberX = centerX - 8 - digitCount * 8;
    int bottom = y + 8;
    FillTextWindowRect_0204f914(textWindow, isOpaque, numberX, y, numberX + digitCount * 8 + 1, bottom);
    unsigned char fieldWidth = digitCount;
    func_0204f7e8(textWindow, numberX, y, textWindow->page_d9_ + 1, 8, 15, &textWidth, &textHeight, 1, fieldWidth, 0, 0);
    numberX = centerX + 8;
    FillTextWindowRect_0204f914(textWindow, isOpaque, numberX, y, numberX + digitCount * 8 + 1, bottom);
    func_0204f7e8(textWindow, numberX, y, textWindow->pageCount_da_, 8, 15, &textWidth, &textHeight, 0, fieldWidth, 0, 0);
    DrawTextWindowTextAt_0204f41c(textWindow, centerX - 4, y, data_020f0336, 8, 15, &textWidth, &textHeight);
#else
    short y = (short)((short)(textWindow->height_aa_ << 3) - 13);
    short centerX = (short)((short)(textWindow->width_a8_ << 3) / 2);
    if (textWindow->flags_c5_ & 0x10) y -= 3;
    short textWidth = 0, textHeight = 0;
    short pageX;
    int isOpaque;
    int separatorWidth;
    signed char remainingDigits = (signed char)textWindow->pageCount_da_;
    int digitCount = 2;
    while (remainingDigits != 0) { remainingDigits = (signed char)(remainingDigits + 1) / 10; }
    if (remainingDigits > 2) digitCount = remainingDigits;
    isOpaque = 1;
    if (textWindow->flags_c5_ & 4) isOpaque = 0;
    separatorWidth = 0;
    Struct_02050100_3* separatorGlyph = FindFontGlyph_0204254c((int)gPageNumberSeparatorText_020e7bda, separatorWidth);
    if (separatorGlyph) separatorWidth = separatorGlyph->width_4_;
    short separatorX = centerX - (separatorWidth >> 1);
    DrawTextWindowTextAt_0204f41c(textWindow, separatorX, y, gPageNumberSeparatorText_020e7bda, 8, 15, &textWidth, &textHeight, 0);
    pageX = centerX - separatorWidth;
    int bottom = y + 9;
    FillTextWindowRect_0204f914(textWindow, isOpaque, pageX - 14, y, pageX, bottom);
    unsigned char fieldWidth = digitCount;
    func_0204f7e8(textWindow, pageX, y, textWindow->page_d9_ + 1, 8, 15, &textWidth, &textHeight, 1, fieldWidth, 0, 0);
    short pageCountX = centerX + separatorWidth;
    FillTextWindowRect_0204f914(textWindow, isOpaque, pageCountX, y, pageCountX + 14, bottom);
    func_0204f7e8(textWindow, pageCountX + 1, y, textWindow->pageCount_da_, 8, 15, &textWidth, &textHeight, 0, fieldWidth, 0, 0);
#endif
    if (isVRAMUpdated) {
        Type_02050100 loadProc = ((Type_02050100)GetCharVRAMLoadProc(isSubScreen, bgIndex));
        CleanInvalidateCacheRange((const void*)(textWindow->pCharacterData_8_), textWindow->characterDataSize_a4_);
        loadProc(textWindow->pCharacterData_8_, textWindow->characterDataOffset_a0_, textWindow->characterDataSize_a4_);
    }
    textWindow->isPageNumberRedrawPending_d8_1_ = 0;
}
