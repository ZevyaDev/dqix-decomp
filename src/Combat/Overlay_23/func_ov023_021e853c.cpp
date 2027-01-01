#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/CharacterCreationUI.h"
#include "Resource/StringList.h"

namespace {
struct Struct_ov023_021e853c_2 {
    unsigned char unknown_0_[0x4c];
    Struct_0201099c_3 stringList_4c_;
    unsigned char unknown_54_[0x5d8 - 0x54];
    char* pText_5d8_;
};
}

extern "C" int GetMessageWindow_020421a0(void);
#if defined(jpn)
extern "C" int AppendHorizontalLineTag_02041cc0(char* arg0, int arg1);
#else
extern "C" int AppendHorizontalLineTag_02041cc0(char* buffer, int y);
#endif

struct MessageWindow_020465c0;
extern "C" void SetMessageNumber_020465c0(struct MessageWindow_020465c0* window, int index, int number);
extern "C" void SetMessageNumberAlignment_020465d8(unsigned char* window, int index, unsigned char alignment);
extern "C" void SetMessageNumberWidth_020465f0(unsigned char* window, int index, unsigned char width);

struct Struct_0201099c_3;

#if defined(jpn)
extern "C" void func_020474a8(void* arg0, unsigned char arg1, const char* arg2, char* arg3);
#else
extern "C" void func_02046608(int arg0, int arg1, void* arg2, void* arg3, int arg4, int arg5, unsigned char arg6);
#endif

struct Struct_ov023_021e853c { char unknown_0_[0xf68]; int depositedGold_f68_; int gold_f6c_; };

// USA: BuildPlayerInfoPanelGoldText_ov023_021e853c
// JPN: func_ov023_021e84c0
extern "C" ARM void BuildPlayerInfoPanelGoldText_ov023_021e853c(void* panel) {
    Struct_ov023_021e853c_2* playerInfoPanel = static_cast<Struct_ov023_021e853c_2*>(panel);
    Struct_ov023_021e853c* party = static_cast<Struct_ov023_021e853c*>(GetParty_02010828(GameState::GetInstance()));
    int messageWindow = GetMessageWindow_020421a0();
    AppendHorizontalLineTag_02041cc0(playerInfoPanel->pText_5d8_, 0x18);
    int amounts[2] = { party->gold_f6c_, party->depositedGold_f68_ };
    for (int i = 0; i < 2; i++) {
        SetMessageNumber_020465c0((struct MessageWindow_020465c0*)messageWindow, i, amounts[i]);
        SetMessageNumberAlignment_020465d8((unsigned char*)messageWindow, i, 1);
        SetMessageNumberWidth_020465f0((unsigned char*)messageWindow, i, 0xa);
    }
    int format = ((int)((StringList*)(&playerInfoPanel->stringList_4c_))->GetString(1));
#if defined(jpn)
    func_020474a8(((void*)(messageWindow)), 0xa, ((const char*)(format)), playerInfoPanel->pText_5d8_);
#else
    func_02046608(messageWindow, 0xa, ((void*)(format)), playerInfoPanel->pText_5d8_, 0x100, 0, 0);
#endif
}

#if defined(jpn)
#undef AppendHorizontalLineTag_02041cc0
#endif
