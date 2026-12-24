#include <globaldefs.h>
#if defined(jpn)
enum { Enum_ov003_0215af9c_2456 = 0x868 };
#else
enum { Enum_ov003_0215af9c_2456 = 0x998 };
#endif
#include "GameState/GameState.h"
#include "Resource/Brightness.h"
#include "Resource/StringList.h"

struct Struct_ov003_021594c4_2 {
    char unknown_0_[0x64];
    char stringList_64_[0x580 - 0x64];
    unsigned char step_580_;
    char unknown_581_[0x587 - 0x581];
    unsigned char visitType_587_;
    unsigned char state_588_;
    char unknown_589_[0x59d - 0x589];
    unsigned char isFontLoading_59d_;
};

struct Struct_ov003_0215af9c {
    char unknown_0_[Enum_ov003_0215af9c_2456];
    int unknown_998_;
};

extern "C" Struct_ov003_0215af9c* GetMessageWindow_020421a0(void);
int IsBrightnessTransitionActive(GameResources*);
void SetMainBrightness(GameResources*, int, int);
extern "C" int GetOwnPartyLeaderObjectIndex_020100b0(GameState*);
extern "C" GameObject* GetPartyMemberBaseByIndex_0200ff1c(GameState*, int);
extern "C" void ClearMessageParams_02046380(Struct_ov003_0215af9c*);
struct Struct_02046574_2;
extern "C" void SetMessageString_02046574(Struct_02046574_2*, int, char*);
struct Struct_0201099c_3;
extern "C" void StartChurchMessage_ov003_02159250(Struct_ov003_021594c4_2*, void*);

// USA: func_ov003_0215af9c
extern "C" ARM void func_ov003_0215af9c(Struct_ov003_021594c4_2* arg0) {
    GameResources* var0 = GetGameResources();
    Struct_ov003_0215af9c* var1 = GetMessageWindow_020421a0();
    unsigned char var2 = arg0->step_580_;

    if (var2 == 0) {
        if (!IsBrightnessTransitionActive(var0) &&
            GetBrightness((GameResources*)var0, false) &&
            GetBrightness((GameResources*)var0, true)) {
            SetMainBrightness(var0, 0, 0xf);
        }
        arg0->step_580_++;
    }

    if (var2 == 1) {
        if (arg0->isFontLoading_59d_ != 0) return;
        if (IsBrightnessTransitionActive(var0)) return;
        if (GetBrightness((GameResources*)var0, false)) return;

        if (arg0->visitType_587_ == 1) {
            GameState* var3 = GameState::GetInstance();
            GameObject* var4 = GetPartyMemberBaseByIndex_0200ff1c(var3, GetOwnPartyLeaderObjectIndex_020100b0(var3));
            ClearMessageParams_02046380(var1);
            SetMessageString_02046574((Struct_02046574_2*)var1, 0, (char*)var4->baseStats_);
        }
        var1->unknown_998_ = 1;
        StartChurchMessage_ov003_02159250(arg0, ((void*)((StringList*)((Struct_0201099c_3*)arg0->stringList_64_))->GetString((short)(arg0->visitType_587_ + 0x438))));
        arg0->step_580_++;
    }

    if (var2 == 2 && var1->unknown_998_ == 0) {
        arg0->state_588_ = 0xb;
        arg0->step_580_ = 0;
    }
}
