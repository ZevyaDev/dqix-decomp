#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/CharacterCreationUI.h"
#include "Resource/StringList.h"

namespace {
struct Struct_ov023_021e8604 {
    unsigned char unknown_0_[0x4c];
    Struct_0201099c_3 stringList_4c_;
    unsigned char unknown_54_[0x5d8 - 0x54];
    char* pText_5d8_;
};
}

extern "C" void* GetParty_02010828(GameState* gameState);
extern "C" int GetMessageWindow_020421a0(void);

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

struct Struct_ov023_021e8604_2 { char unknown_0_[0xf74]; int miniMedalsHandedInCount_f74_; };

// USA: BuildPlayerInfoPanelMiniMedalText_ov023_021e8604
// JPN: func_ov023_021e8574
extern "C" ARM void BuildPlayerInfoPanelMiniMedalText_ov023_021e8604(void* panel) {
    Struct_ov023_021e8604* playerInfoPanel = static_cast<Struct_ov023_021e8604*>(panel);
    GameState* gameState = GameState::GetInstance();
    Struct_ov023_021e8604_2* party = static_cast<Struct_ov023_021e8604_2*>(GetParty_02010828(gameState));
    int messageWindow = GetMessageWindow_020421a0();
    SetMessageNumber_020465c0((struct MessageWindow_020465c0*)messageWindow, 0, party->miniMedalsHandedInCount_f74_);
    SetMessageNumberAlignment_020465d8((unsigned char*)messageWindow, 0, 1);
    SetMessageNumberWidth_020465f0((unsigned char*)messageWindow, 0, 0xa);
    int format = ((int)((StringList*)(&playerInfoPanel->stringList_4c_))->GetString(2));
#if defined(jpn)
    func_020474a8(((void*)(messageWindow)), 0xa, ((const char*)(format)), playerInfoPanel->pText_5d8_);
#else
    func_02046608(messageWindow, 0xa, ((void*)(format)), playerInfoPanel->pText_5d8_, 0x100, 0, 0);
#endif
}
