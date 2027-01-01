#include <globaldefs.h>
#include "Graphics/BGLayer.h"
#include "Resource/StringList.h"

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

struct Struct_0201099c_3;
struct TextWindowManager_0205de24_2;
struct BGLayer_02020cb8_5;

extern "C" void* func_0202ae18(void);
extern "C" int IsLocalWirelessGuest_0202c540(void* wireless);
extern "C" int GetTextWidth_020420e8(char* text, int font);
extern "C" void SetNextTextWindowBGLayer_0205de24(struct TextWindowManager_0205de24_2* windowManager, unsigned char isSubScreen, unsigned char bgIndex);
extern "C" char* GetMessageWindow_020421a0(void);
extern "C" void BuildInnMenuText_ov003_0215e13c(char* inn, char* buffer, int hasFrame);
#if defined(jpn)
extern "C" void OpenTextWindow_0205d304(void* windowManager, char* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins);
#else
extern "C" void OpenTextWindow_0205d304(void* windowManager, void* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins, int font);
#endif

struct Struct_ov003_0215df1c {
#if defined(jpn)
    char unknown_0_[0x64 + 0x18];
#else
    char unknown1_0_[0x64];
#endif
    char stringList_64_[0x7c - 0x64];
    char* pTextBuffer_7c_;
    char unknown_80_[0x98 - 0x80];
    char windowManager_98_[0x138 - 0x98];
    short nextWidth_138_;
    short nextHeight_13a_;
    short nextX_13c_;
    short nextY_13e_;
    short nextTextX_140_;
    short nextTextY_142_;
    short nextCharacterAdvance_144_;
    short nextLineHeight_146_;
    char unknown_148_;
    unsigned char nextWindowId_149_;
    char unknown_14a_[3];
    unsigned char isNextWindowTransparent_14d_;
    char unknown_14e_;
    unsigned char fontSize_14f_;
    char unknown_150_[4];
    char bgLayers_154_[2][0x20];
    char unknown_194_[0x3bd - 0x194];
    unsigned char options_3bd_[3];
    unsigned char optionCount_3c0_;
    signed char cursorIndex_3c1_;
    char unknown_3c2_[0x3d0 - 0x3c2];
    int isMorningDayOrEvening_3d0_;
    char unknown_3d4_[0x3f2 - 0x3d4];
    unsigned char isFree_3f2_;
};

// USA: OpenInnMenu_ov003_0215df1c
extern "C" ARM void OpenInnMenu_ov003_0215df1c(struct Struct_ov003_0215df1c* inn) {
    void* wireless = func_0202ae18();
    inn->optionCount_3c0_ = 3;
    inn->options_3bd_[0] = 0;
    inn->options_3bd_[1] = 1;
    inn->options_3bd_[2] = 2;
    if (IsLocalWirelessGuest_0202c540(wireless)) {
        inn->optionCount_3c0_ = 2;
        inn->options_3bd_[0] = 1;
        inn->options_3bd_[1] = 2;
        inn->options_3bd_[2] = 0xff;
    } else if (inn->isMorningDayOrEvening_3d0_ == 0) {
        inn->optionCount_3c0_ = 2;
        inn->options_3bd_[0] = 0;
        inn->options_3bd_[1] = 2;
        inn->options_3bd_[2] = 0xff;
    }

    short height = (inn->optionCount_3c0_ * 14 + 0x12) / 8;
#if defined(jpn)
    short width = 7;
#else
    int maxTextWidth = 0;
    for (int i = 0; i < inn->optionCount_3c0_; i++) {
        short textWidth = GetTextWidth_020420e8((char*)((int)((StringList*)((struct Struct_0201099c_3*)inn->stringList_64_))->GetString(inn->options_3bd_[i])), 0);
        if (maxTextWidth < textWidth) {
            maxTextWidth = textWidth;
        }
    }
    short width = (maxTextWidth + 0x18) >> 3;
#endif

    SetNextTextWindowBGLayer_0205de24((struct TextWindowManager_0205de24_2*)inn->windowManager_98_, 0, 2);
    inn->nextWidth_138_ = width;
    inn->nextHeight_13a_ = height;
    inn->nextX_13c_ = 0x1f - width;
    inn->nextY_13e_ = 2;
    inn->nextTextX_140_ = 0xc;
    inn->nextTextY_142_ = 8;
    inn->nextCharacterAdvance_144_ = 0xa;
    inn->nextLineHeight_146_ = 0xe;
    inn->fontSize_14f_ = 0xa;
    inn->nextWindowId_149_ = 1;
    inn->isNextWindowTransparent_14d_ = 1;

    if (inn->isFree_3f2_) {
#if defined(jpn)
        short frameY = *(short*)(GetMessageWindow_020421a0() + 0x7e6);
#else
        short frameY = *(short*)(GetMessageWindow_020421a0() + 0x916);
#endif
        short frameTileY = frameY / 8;
        short frameOffsetY = frameY % 8;
        inn->nextX_13c_ = 0x20 - width;
        inn->nextY_13e_ = frameTileY - height;
        for (int i = 0; i < 2; i++) {
            ((BGLayer*)((struct BGLayer_02020cb8_5*)inn->bgLayers_154_[i]))->SetOffset(2, -frameOffsetY);
        }
    }

    inn->cursorIndex_3c1_ = 0;
#if defined(jpn)
    memset(inn->pTextBuffer_7c_, 0, 0x800);
#else
    memset(inn->pTextBuffer_7c_, 0, 0x960);
#endif
    BuildInnMenuText_ov003_0215e13c((char*)inn, inn->pTextBuffer_7c_, 0);
#if defined(jpn)
    OpenTextWindow_0205d304(inn->windowManager_98_, inn->pTextBuffer_7c_, 0, 1, 0, 1, 0);
#else
    OpenTextWindow_0205d304(inn->windowManager_98_, inn->pTextBuffer_7c_, 0, 1, 0, 1, 0, 0);
#endif
}
