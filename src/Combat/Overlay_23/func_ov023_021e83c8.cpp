#include <globaldefs.h>
#include "std_library_functions.h"
#include "GameState/GameState.h"
#include "Resource/CharacterCreationUI.h"
#include "Resource/StringList.h"

#if defined(jpn)
enum { Enum_ov023_021e83c8_1550 = 0x604, Enum_ov023_021e83c8_56 = 0x14 };
#else
enum { Enum_ov023_021e83c8_1550 = 0x60e, Enum_ov023_021e83c8_56 = 0x38 };
#endif
namespace {
struct Struct_ov023_021e83c8 {
    unsigned char unknown_0_[0x4c];
    Struct_0201099c_3 stringList_4c_;
    unsigned char unknown_54_[0x5d8 - 0x54];
    char* pText_5d8_;
    unsigned char unknown_5dc_[Enum_ov023_021e83c8_1550 - 0x5dc];
    unsigned short playTimeHours_60e_;
    unsigned char playTimeMinutes_610_;
};
struct Struct_ov023_021fd75c_2 {
    unsigned char unknown_0_[Enum_ov023_021e83c8_56];
    int firstNumberWidth_38_;
    int secondNumberWidth_3c_;
};
}

extern "C" int GetMessageWindow_020421a0(void);

struct MessageWindow_020465c0;
extern "C" void SetMessageNumber_020465c0(struct MessageWindow_020465c0* window, int index, int number);
extern "C" void SetMessageNumberAlignment_020465d8(unsigned char* window, int index, unsigned char alignment);
extern "C" void SetMessageNumberWidth_020465f0(unsigned char* window, int index, unsigned char width);

struct Struct_0201099c_3;

#if defined(jpn)
extern "C" void func_020474a8(void* arg0, unsigned char arg1, const char* arg2, char* arg3);
#else
extern "C" ARM void func_02046608(void* arg0, int arg1, void* arg2, void* arg3, int arg4, int arg5, unsigned char arg6);
#endif

struct Struct_02000c9c_8;
extern "C" ARM unsigned char func_0200fb08(Struct_02000c9c_8* gameState);

#if defined(jpn)
#define data_ov023_021fd75c data_ov023_021fd760
#endif
extern Struct_ov023_021fd75c_2 data_ov023_021fd75c;
extern char gXPositionTagPrefix_ov023_021fddb0;
extern char gDecimalFormat_ov023_021fddb4;

struct Struct_01ff8b48_15 { char unknown_0_[0x38]; int unknown_38_; int unknown_3c_; };

// USA: BuildPlayerInfoPanelPlayTimeText_ov023_021e83c8
// JPN: func_ov023_021e8404
extern "C" ARM void BuildPlayerInfoPanelPlayTimeText_ov023_021e83c8(void* panel) {
    Struct_ov023_021e83c8* playerInfoPanel = static_cast<Struct_ov023_021e83c8*>(panel);
    int messageWindow = GetMessageWindow_020421a0();

    int* widths;
    int i;
    int numbers[2];
    int numberWidths[2];
    numbers[0] = playerInfoPanel->playTimeHours_60e_;
    numbers[1] = playerInfoPanel->playTimeMinutes_610_;
    numberWidths[0] = data_ov023_021fd75c.firstNumberWidth_38_;
    numberWidths[1] = data_ov023_021fd75c.secondNumberWidth_3c_;

    widths = numberWidths;
    i = 0;
    for (; i < 2; i++) {
        SetMessageNumber_020465c0((struct MessageWindow_020465c0*)messageWindow, i, numbers[i]);
        SetMessageNumberAlignment_020465d8((unsigned char*)messageWindow, i, 1);
        SetMessageNumberWidth_020465f0((unsigned char*)messageWindow, i, widths[i] & 0xff);
    }

    int format = ((int)((StringList*)(&playerInfoPanel->stringList_4c_))->GetString(0));
#if defined(jpn)
    func_020474a8(((void*)(messageWindow)), 0xa, ((const char*)(format)), playerInfoPanel->pText_5d8_);
#else
    func_02046608(((void*)(messageWindow)), 0xa, ((void*)(format)), playerInfoPanel->pText_5d8_, 0x100, 0, 0);

    int firstTextX, secondTextX;
    char* firstTag = strstr(playerInfoPanel->pText_5d8_, &gXPositionTagPrefix_ov023_021fddb0);
    char* secondTag = strstr(firstTag + 1, &gXPositionTagPrefix_ov023_021fddb0);
    firstTextX = 0x82; secondTextX = 0xb4;
    int language = func_0200fb08((struct Struct_02000c9c_8*)GameState::GetInstance());
    switch (language) {
    case 2:
    case 5:
        firstTextX = 0xa5; secondTextX = 0xc1;
        break;
    case 3:
        firstTextX = 0x92; secondTextX = 0xb6;
        break;
    }

    char firstTextXDigits[4];
    char secondTextXDigits[4];
    sprintf(firstTextXDigits, &gDecimalFormat_ov023_021fddb4, firstTextX);
    sprintf(secondTextXDigits, &gDecimalFormat_ov023_021fddb4, secondTextX);
    memcpy(firstTag + 3, firstTextXDigits, 3);
    memcpy(secondTag + 3, secondTextXDigits, 3);
#endif
}

#if defined(jpn)
#undef data_ov023_021fd75c
#endif
