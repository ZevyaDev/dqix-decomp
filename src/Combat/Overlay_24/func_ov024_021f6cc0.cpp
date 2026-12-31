#include <globaldefs.h>

struct Struct_020885b4;
extern "C" int IsPoisoned_020885b4(struct Struct_020885b4* stats);
struct Struct_02088514;
extern "C" int IsEnvenomated_02088514(struct Struct_02088514* stats);

struct Struct_ov024_021da9b0 { char unknown_0_[0x14]; int statusFlags_14_; };
struct Struct_ov024_021da670_7 { char unknown_0_[0x138]; struct Struct_ov024_021da9b0* pCurrentStats_138_; };
extern "C" int IsParalysed_ov024_021da9b0(struct Struct_ov024_021da670_7* combatant);

struct Struct_ov024_021f6cc0 {
    int unknown_0_;
    struct Struct_ov024_021da670_7* pEnemy_4_;
    int unknown_8_[3];
    float averageBaseDamage_14_;
    float minimumBaseDamage_18_;
    float averageDamage_1c_;
    float minimumDamage_20_;
};

// USA: func_ov024_021f6cc0
extern "C" ARM int func_ov024_021f6cc0(struct Struct_ov024_021f6cc0* arg0) {
    struct Struct_ov024_021da670_7* var0 = arg0->pEnemy_4_;
    if (IsPoisoned_020885b4((struct Struct_020885b4*)var0->pCurrentStats_138_) ||
        IsEnvenomated_02088514((struct Struct_02088514*)var0->pCurrentStats_138_) ||
        IsParalysed_ov024_021da9b0(var0)) {
        arg0->averageDamage_1c_ = arg0->averageBaseDamage_14_ * 1.5f;
        arg0->minimumDamage_20_ = arg0->minimumBaseDamage_18_ * 1.5f;
    }
    return 1;
}
