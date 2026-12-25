#include <globaldefs.h>

struct Struct_ov024_021f6bc0 {
    char unknown_0_[0x14];
    float averageBaseDamage_14_;
    float minimumBaseDamage_18_;
    float averageDamage_1c_;
    float minimumDamage_20_;
};

// USA: func_ov024_021f6bc0
extern "C" ARM int func_ov024_021f6bc0(Struct_ov024_021f6bc0* arg0) {
    arg0->averageDamage_1c_ = 0.75f * arg0->averageBaseDamage_14_;
    arg0->minimumDamage_20_ = 0.75f * arg0->minimumBaseDamage_18_;
    return 1;
}
