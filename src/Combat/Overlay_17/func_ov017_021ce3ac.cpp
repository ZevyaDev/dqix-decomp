#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
enum { Enum_ov017_021ce3ac_722 = 0x2c6 };
#else
enum { Enum_ov017_021ce3ac_722 = 0x2d2 };
#endif

extern "C" GameObject* GetCompanionByIndex_0200ff58(GameState* gameState, int index);
extern "C" void SetLeaderObjectIndex_020546a0(void*, int);
extern "C" void SetFollowerIndex_020546b4(void*, int);
extern "C" void SetFollowedObjectIndex_02039858(unsigned char*, int);
extern "C" void SetFollowLineIndex_0203986c(unsigned char*, int);

struct Struct_ov017_021ce3ac {
    unsigned char unknown_0_[4];
    unsigned short memberIndex_4_;
    signed char leaderObjectIndex_6_;
    signed char followerIndex_7_;
    signed char followedObjectIndex_8_;
    signed char followLineIndex_9_;
    unsigned char partyOrderIndex_a_;
};

// USA: func_ov017_021ce3ac
extern "C" ARM void func_ov017_021ce3ac(int arg0, Struct_ov017_021ce3ac* arg1, GameState* arg2) {
    GameObject* var0 = GetCompanionByIndex_0200ff58(arg2, arg1->memberIndex_4_);
    if (var0 == NULL) {
        return;
    }
    SetLeaderObjectIndex_020546a0(var0, arg1->leaderObjectIndex_6_);
    SetFollowerIndex_020546b4(var0, arg1->followerIndex_7_);
    SetFollowedObjectIndex_02039858((unsigned char*)var0, arg1->followedObjectIndex_8_);
    SetFollowLineIndex_0203986c((unsigned char*)var0, arg1->followLineIndex_9_);
    *((unsigned char*)var0 + Enum_ov017_021ce3ac_722) = arg1->partyOrderIndex_a_;
}
