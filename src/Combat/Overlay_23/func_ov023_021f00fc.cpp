#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/GameResources.h"

#if defined(jpn)
#define func_ov000_02160fd4 func_ov000_02162740
#endif

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

struct LocalWireless_0202c1a4;
struct Struct_ov023_021edf54;

struct Struct_ov023_021f00fc {
    char unknown_0_[8];
    unsigned short unknown_8_;
    char unknown_a_[0x2a - 0xa];
    signed char unknown_2a_;
};

struct Struct_ov023_021f00fc_2 {
    char unknown_0_[4];
    unsigned int unknown_4_;
};

struct Struct_ov023_021f00fc_3 {
    char unknown_0_[0x10];
    unsigned char unknown_10_;
};

struct Struct_ov023_021f00fc_4 {
#if defined(jpn)
    char unknown_0_[0x21c];
#else
    char unknown1_0_[0x2a0];
#endif
    Struct_ov023_021f00fc* unknown_2a0_;
    char unknown_2a4_[0xeac - 0x2a4];
    int unknown_eac_;
#if defined(jpn)
    char unknown_e2c_[0x5948 - 0xe2c];
#else
    char unknown_eb0_[0x5758 - 0xeb0];
#endif
    int unknown_5758_[4];
    int unknown_5768_;
    unsigned char unknown_576c_;
    char unknown_576d_[0x58d0 - 0x576d];
    char unknown_58d0_[0x5900 - 0x58d0];
    unsigned char unknown_5900_;
    signed char unknown_5901_;
    char unknown_5902_[0x6e24 - 0x5902];
    int unknown_6e24_;
    unsigned short unknown_6e28_;
};

extern "C" Struct_ov023_021f00fc_3* _ZZ21inline_ov023_021f4c04vE1s;

extern "C" void GetMessageWindow_020421a0();
extern "C" int IsLocalWirelessOn_0202b7d8(int* wireless);
extern "C" int GetOwnProtagonistObjectIndex_0202c1a4(LocalWireless_0202c1a4* wireless);
extern "C" int func_02010038(GameState* arg0, unsigned char* arg1);
extern "C" int IsPartyMemberInBattle_020a35e0(unsigned char* battleSetup, unsigned char partyMemberIndex);
extern "C" Struct_ov023_021f00fc_2* FindBattleEndMemberRecord_ov023_021f0360(void* phaseState, int partyMemberIndex);
extern "C" unsigned int func_ov023_021eea98(Struct_ov023_021edf54* arg0);
extern "C" void func_ov017_021cd4c8(unsigned short, unsigned short, signed char);
extern "C" void SetBattleSceneFlags_ov000_02160fa8(void* battleScene, int flags);
extern "C" int func_ov000_02160fd4(void* battleScene, int flags);

extern "C" {
void __clear(void* arg0, unsigned long arg1);
void* func_0202ae18();
void func_ov017_021cd590(unsigned short arg0, int* arg1, unsigned char arg2, int arg3);
void func_ov017_021cd35c(unsigned short arg0, void* arg1, unsigned char arg2, signed char arg3);
int func_ov023_021f5150(Struct_ov023_021f00fc_4* arg0, Struct_ov023_021f00fc* arg1, int* arg2, int* arg3, int arg4);
}

// USA: func_ov023_021f00fc
extern "C" ARM int func_ov023_021f00fc(Struct_ov023_021f00fc_4* arg0)
{
    GameState* var0 = GameState::GetInstance();
    GetMessageWindow_020421a0();
    void* var1 = func_0202ae18();
    GameResources* var2 = GetGameResources();
    if (!IsLocalWirelessOn_0202b7d8((int*)var1) || arg0->unknown_2a0_->unknown_2a_ == GetOwnProtagonistObjectIndex_0202c1a4((LocalWireless_0202c1a4*)var1))
    {
        unsigned char var3[4];
        __clear(var3, sizeof(var3));
        if (arg0->unknown_576c_ != 0)
        {
            unsigned char var4[4];
            int var5 = func_02010038(var0, var4);
            for (int var6 = 0; var6 < var5; var6++)
                var3[var4[var6]] = 1;
        }
        for (int var7 = 0; var7 < 4; var7++)
        {
            if (IsPartyMemberInBattle_020a35e0((unsigned char*)arg0->unknown_2a0_, var7) && var3[var7] != 0)
            {
                Struct_ov023_021f00fc_2* var8 = FindBattleEndMemberRecord_ov023_021f0360(_ZZ21inline_ov023_021f4c04vE1s, var7);
                GameObject* var9 = GetPartyMemberBaseByIndex_0200ff1c(var0, var7);
                if (var8 != NULL)
                    var8->unknown_4_ = func_ov023_021eea98((Struct_ov023_021edf54*)var9);
                arg0->unknown_5758_[var7] = 0;
            }
        }
        func_ov017_021cd590(arg0->unknown_2a0_->unknown_8_, arg0->unknown_5758_, arg0->unknown_576c_, 0);
        func_ov017_021cd35c(arg0->unknown_2a0_->unknown_8_, arg0->unknown_58d0_, arg0->unknown_5900_, arg0->unknown_5901_);
        if (arg0->unknown_6e24_ != 0)
            func_ov017_021cd4c8(arg0->unknown_2a0_->unknown_8_, arg0->unknown_6e28_, arg0->unknown_5901_);
    }
    else
    {
        if (var2->unknown_42e2_ != 0)
            SetBattleSceneFlags_ov000_02160fa8(arg0, 0x2000000);
        if (!func_ov000_02160fd4(arg0, 0x4000))
            return arg0->unknown_eac_;
        if (!func_ov000_02160fd4(arg0, 0x8000))
            return arg0->unknown_eac_;
    }
    _ZZ21inline_ov023_021f4c04vE1s->unknown_10_ =func_ov023_021f5150(arg0, arg0->unknown_2a0_, arg0->unknown_5758_, &arg0->unknown_5768_, arg0->unknown_576c_) ? 1 : 0;
    int var10 = 0;
    for (int var11 = 0; var11 < 4; var11++)
    {
        if (IsPartyMemberInBattle_020a35e0((unsigned char*)arg0->unknown_2a0_, var11))
            var10 += arg0->unknown_5758_[var11];
    }
    if (var10 > 0)
        return 6;
    return 0xb;
}
