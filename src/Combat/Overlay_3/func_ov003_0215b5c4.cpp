#include <globaldefs.h>
#include "Resource/StringList.h"
#if defined(jpn)
enum { Enum_ov003_0215b5c4_2400 = 0x800 };
#else
enum { Enum_ov003_0215b5c4_2400 = 0x960 };
#endif

#if defined(jpn)
extern "C" void OpenTextWindow_0205d304(void*, void*, int, int, int, int, int);
#endif

struct Struct_0201099c_3;
struct TextWindowManager_0205de24_2;

extern "C" void SetNextTextWindowBGLayer_0205de24(struct TextWindowManager_0205de24_2* windowManager, unsigned char isSubScreen, unsigned char bgIndex);
extern "C" int GetTextWidth_020420e8(const char* text, int font);
extern "C" void* memset(void* dst, int value, unsigned int length);
extern "C" void BuildChurchServiceMenuText_ov003_0215b6f0(char* church, char* buffer, int hasFrame);
#if !defined(jpn)
extern "C" void OpenTextWindow_0205d304(void* windowManager, void* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins, int font);
#endif

struct Struct_ov003_0215b5c4 {
    char unknown_0_[0x64];
    char stringList_64_[0x7c - 0x64];
    char* pTextBuffer_7c_;
    char unknown_80_[0xf4 - 0x80];
    char windowManager_f4_[0x194 - 0xf4];
    short windowWidth_194_;
    short windowHeight_196_;
    short windowTileX_198_;
    short windowTileY_19a_;
    short textX_19c_;
    short textY_19e_;
    short characterAdvance_1a0_;
    short lineHeight_1a2_;
    char unknown_1a4_;
    unsigned char nextWindowId_1a5_;
    char unknown_1a6_[3];
    unsigned char isNextWindowTransparent_1a9_;
    char unknown_1aa_[0x584 - 0x1aa];
    unsigned char serviceCursor_584_;
    char unknown_585_[0x589 - 0x585];
    unsigned char optionCount_589_;
    signed char options_58a_[1];
};

// USA: OpenChurchServiceMenu_ov003_0215b5c4
extern "C" ARM void OpenChurchServiceMenu_ov003_0215b5c4(Struct_ov003_0215b5c4* church) {
    SetNextTextWindowBGLayer_0205de24((struct TextWindowManager_0205de24_2*)church->windowManager_f4_, 0, 2);
    short height = (church->optionCount_589_ * 14 + 0x12) / 8;
#if defined(jpn)
    short width = 0xb;
#else
    int maxTextWidth = 0;
    for (int i = 0; i < church->optionCount_589_; i++) {
        short textWidth = GetTextWidth_020420e8(((StringList*)((struct Struct_0201099c_3*)church->stringList_64_))->GetString(church->options_58a_[i]), 0);
        if (maxTextWidth < textWidth) {
            maxTextWidth = textWidth;
        }
    }
    short width = (maxTextWidth + 0x18) >> 3;
#endif
    church->windowWidth_194_ = width;
    church->windowHeight_196_ = height;
    church->windowTileX_198_ = 0x1f - width;
    church->windowTileY_19a_ = 2;
    church->textX_19c_ = 0xc;
    church->textY_19e_ = 8;
    church->characterAdvance_1a0_ = 0xa;
    church->lineHeight_1a2_ = 0xe;
    church->nextWindowId_1a5_ = 1;
    church->isNextWindowTransparent_1a9_ = 1;
    church->serviceCursor_584_ = 0;
    memset(church->pTextBuffer_7c_, 0, Enum_ov003_0215b5c4_2400);
    BuildChurchServiceMenuText_ov003_0215b6f0((char*)church, church->pTextBuffer_7c_, 0);
#if defined(jpn)
    OpenTextWindow_0205d304(church->windowManager_f4_, church->pTextBuffer_7c_, 0, 1, 0, 1, 0);
#else
    OpenTextWindow_0205d304(church->windowManager_f4_, church->pTextBuffer_7c_, 0, 1, 0, 1, 0, 0);
#endif
}
