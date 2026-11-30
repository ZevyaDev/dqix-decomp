#if defined(jpn)
#define LOW_REGION(j, u) (j)
#else
#define LOW_REGION(j, u) (u)
#endif
#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/StringList.h"

struct Struct_0201099c_3;
struct Struct_0203c108_3;

struct Struct_ov000_021716d0 {
    char unknown_0_[4];
    unsigned int unknown_4_0_ : 12;
    unsigned int unknown_5_4_ : 20;
    unsigned int unknown_8_0_ : 8;
    unsigned int unknown_9_0_ : 24;
    char unknown_c_[0x2c - 0xc];
    unsigned int unknown_2c_0_ : 10;
    unsigned int unknown_2d_2_ : 4;
    unsigned int unknown_2d_6_ : 18;
    char unknown_30_[2];
    short unknown_32_;
};

struct Struct_ov000_021716d0_2 {
    char unknown_0_[6];
    short unknown_6_;
    signed char unknown_8_[8];
    signed char unknown_10_;
    char unknown_11_[0x15 - 0x11];
    unsigned char unknown_15_;
    short unknown_16_;
    char unknown_18_[0x1e - 0x18];
    unsigned short unknown_1e_;
};

struct Struct_ov000_021716d0_3 {
    char unknown_0_[0xf6c];
    int unknown_f6c_;
};

struct Struct_ov000_021716d0_4 {
    char unknown_0_[4];
    struct Struct_0201099c_3* unknown_4_;
    Struct_ov000_021716d0_2 unknown_8_;
    char unknown_28_[0x4c - 0x28];
    int unknown_4c_;
    char unknown_50_[LOW_REGION(0x1e4, 0x1a4) - 0x50];
    Struct_ov000_021716d0* unknown_1a4_[1];
};

extern "C" void SetSpriteText_0203c108(struct Struct_0203c108_3* spriteText, char* text);
extern "C" int HasZeroMPCost_ov000_02153a8c(GameObject* combatant);
extern "C" int GetSkillAdjustedMPCost_020dd290(void* member, unsigned int mpCost);
extern "C" int func_ov000_02171210(void* arg0, void* arg1);
extern "C" int* func_ov000_02170cf8(void* arg0, int arg1);
extern "C" void __clear(void* arg0, int arg1);
#if !defined(jpn)
extern "C" void ExpandInflectionTags_020e4864(int text, char* buffer, int isIndefinite, int arg3, int arg4, int grammaticalCase);
#endif
extern "C" void CopyCapitalizedText_0206819c(const char* text, char* outText, int font);

// USA: func_ov000_021716d0
extern "C" ARM void func_ov000_021716d0(Struct_ov000_021716d0_4* arg0) {
    Struct_ov000_021716d0_2* var0 = &arg0->unknown_8_;
    int var1 = var0->unknown_16_;
    if (arg0->unknown_1a4_[var1] == NULL) {
        var0->unknown_10_++;
        var0->unknown_8_[arg0->unknown_8_.unknown_10_] = 0xe;
        var0->unknown_15_ = 0;
        SetSpriteText_0203c108((struct Struct_0203c108_3*)arg0->unknown_50_, (char*)((int)((StringList*)(arg0->unknown_4_))->GetString(5)));
        return;
    }

    GameState* var2 = GameState::GetInstance();
    GameObject* var3 = GetPartyMemberBaseByIndex_0200ff1c(var2, arg0->unknown_4c_);
    int var4 = arg0->unknown_1a4_[var1]->unknown_8_0_;
    int var5 = arg0->unknown_8_.unknown_6_;
    if (var3 != NULL && HasZeroMPCost_ov000_02153a8c(var3)) {
        var4 = 0;
    } else if (arg0->unknown_1a4_[var1]->unknown_8_0_ >= 0xff) {
        var4 = 1;
    } else {
        var4 = GetSkillAdjustedMPCost_020dd290(var3, var4);
    }
    if (arg0->unknown_1a4_[var1]->unknown_2d_2_ == 6) {
        Struct_ov000_021716d0_3* var6 = (Struct_ov000_021716d0_3*)GetParty_02010828(var2);
        var5 = var6->unknown_f6c_;
        var4 = arg0->unknown_1a4_[var1]->unknown_32_;
    }
    if (var5 < var4) {
        var0->unknown_10_++;
        var0->unknown_8_[arg0->unknown_8_.unknown_10_] = 0x1a;
        return;
    }

    var0->unknown_1e_ = arg0->unknown_1a4_[var1]->unknown_4_0_;
    var0->unknown_10_++;
    var0->unknown_8_[var0->unknown_10_] = func_ov000_02171210(arg0->unknown_1a4_[var1], arg0);
    int* var7 = func_ov000_02170cf8(arg0, var0->unknown_1e_);
    if (var7 == NULL) return;

#if defined(jpn)
    SetSpriteText_0203c108((struct Struct_0203c108_3*)arg0->unknown_50_, (char*)*var7);
#else
    char var8[0x80];
    __clear(var8, 0x80);
    char var9[0x80];
    __clear(var9, 0x80);
    ExpandInflectionTags_020e4864(*var7, var8, 1, 0, 0, 0);
    CopyCapitalizedText_0206819c(var8, var9, 0);
    SetSpriteText_0203c108((struct Struct_0203c108_3*)arg0->unknown_50_, var9);
#endif
}
