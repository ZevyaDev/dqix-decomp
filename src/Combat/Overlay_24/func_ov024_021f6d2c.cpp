#include <globaldefs.h>

extern "C" int IsAsleep_020882f8(unsigned char* currentStats);

struct Struct_ov024_021de25c { char unknown_0_[0x14]; int statusFlags_14_; };
struct Struct_ov024_021de124 { char unknown_0_[0x138]; struct Struct_ov024_021de25c* pCurrentStats_138_; };
extern "C" int IsConfused_ov024_021de25c(struct Struct_ov024_021de124* combatant);

struct Struct_ov024_021f6d2c {
    int unknown_0_;
    struct Struct_ov024_021de124* pEnemy_4_;
    int unknown_8_[3];
    float averageBaseDamage_14_;
    float minimumBaseDamage_18_;
    float averageDamage_1c_;
    float minimumDamage_20_;
};

// USA: func_ov024_021f6d2c
extern "C" ARM int func_ov024_021f6d2c(struct Struct_ov024_021f6d2c* arg0) {
    struct Struct_ov024_021de124* var0 = arg0->pEnemy_4_;
    if (IsAsleep_020882f8((unsigned char*)var0->pCurrentStats_138_) || IsConfused_ov024_021de25c(var0)) {
        arg0->averageDamage_1c_ = arg0->averageBaseDamage_14_ * 2.0f;
        arg0->minimumDamage_20_ = arg0->minimumBaseDamage_18_ * 2.0f;
    }
    return 1;
}
