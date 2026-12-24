#include <globaldefs.h>
#include <GameState/GameState.h>
#include <Combat/Overlay_0/GetCombatantByID.h>
#include <Util/Random.h>

struct Struct_ov024_021dbaf4_4;
struct ActionRunner_ov024_021e2bd0;
struct Struct_020885e0;
struct Struct_02088624;
struct Struct_ov004_02159fcc { char unknown_0_[0x1c]; unsigned char unknown_1c_0_ : 7; unsigned char isCriticalHit_1c_7_ : 1; };
struct Struct_ov024_021e2bd0_3 { char unknown_0_[0xc]; Struct_ov004_02159fcc* pTarget_c_; Random* pBattle_10_; };
struct Struct_ov024_021e2bd0_4 {
    char unknown_0_[0x14];
    unsigned int statusFlags_14_;
    char unknown_18_[0x35];
    unsigned char unknown_4d_;
};
struct Struct_ov024_021e303c {
    char unknown_0_[0x14];
    unsigned int unknown_14_0_ : 7;
    unsigned int unknown_14_7_ : 7;
    unsigned int unknown_15_6_ : 18;
    char unknown_18_[0x1a];
    short unknown_32_;
};
union Struct_ov024_021e2bd0_6 { struct { int unknown_0_; int highBits_4_; }; unsigned long long unknown1_0_; };

extern "C" int func_02088540(unsigned char*);
extern "C" int func_020885e0(Struct_020885e0*);
extern "C" int func_ov024_021e939c(Struct_ov024_021dbaf4_4*, int, int, int);
extern "C" int CanPlayStatusDamageAnimation_ov024_021eb4b0(int, int, int);
extern "C" void SetActionResultFlag_ov000_02159eac(void*, Struct_ov024_021e2bd0_6*, int);
extern "C" void SetEnvenomated_02088560(unsigned char*);
extern "C" void SetPoisoned_02088624(Struct_02088624*);
extern "C" void* AddExtraTargetResult_ov024_021e8ca0(ActionRunner_ov024_021e2bd0*, int);
extern "C" void SetActionResultFromCombatant_ov000_0215cd44(void*, void*, GameObject*, int, int, int, int);

// USA: func_ov024_021e303c
extern "C" ARM unsigned long long func_ov024_021e303c(Struct_ov024_021e2bd0_3* arg0, int arg1, int arg2, Struct_ov024_021e303c* arg3, int arg4) {
    if (arg4 <= 0) return 0;
    GameObject* var0 = GetCombatantByID((int)arg0->pBattle_10_, arg2);
    if (!var0) return 0;
    if (((Struct_ov024_021e2bd0_4*)var0->currentStats_)->unknown_4d_ == 0) return 0;
    if (arg3->unknown_32_ > 0) {
        if (!func_02088540((unsigned char*)var0->currentStats_)) return 0;
    } else if (!func_020885e0((Struct_020885e0*)var0->currentStats_)) return 0;
    int var1 = NextRandomMax(arg0->pBattle_10_, 100);
    float var2 = 100.0f;
    if (!arg0->pTarget_c_->isCriticalHit_1c_7_) {
        int var3;
        if (arg1 >= 0 && arg1 <= 3) var3 = 1; else var3 = 0;
        if (var3) var2 = (float)arg3->unknown_14_7_;
        else var2 = (float)arg3->unknown_14_0_;
        var2 *= (float)((Struct_ov024_021e2bd0_4*)var0->currentStats_)->unknown_4d_ / 100.0f;
    }
    int var4 = 0;
    if (arg3->unknown_32_ > 0) var4 = 1;
    if ((float)var1 >= var2) return 0;
    int var5 = func_ov024_021e939c((Struct_ov024_021dbaf4_4*)arg0, arg2, var4, 1);
    Struct_ov024_021e2bd0_6 var6;
    var6.unknown_0_ = 0;
    var6.highBits_4_ = 0;
    if (CanPlayStatusDamageAnimation_ov024_021eb4b0((int)arg0, ((Struct_ov024_021e2bd0_4*)var0->currentStats_)->statusFlags_14_, 2))
        SetActionResultFlag_ov000_02159eac(arg0->pBattle_10_, &var6, 0x2b);
    if (var4) SetEnvenomated_02088560((unsigned char*)var0->currentStats_);
    else SetPoisoned_02088624((Struct_02088624*)var0->currentStats_);
    SetActionResultFlag_ov000_02159eac(arg0->pBattle_10_, &var6, 0xf);
    void* var7 = AddExtraTargetResult_ov024_021e8ca0((ActionRunner_ov024_021e2bd0*)arg0, var5);
    if (var7) SetActionResultFromCombatant_ov000_0215cd44(arg0->pBattle_10_, var7, var0, 0, 0, 0, 0);
    return var6.unknown1_0_;
}
