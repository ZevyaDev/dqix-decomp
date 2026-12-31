#include <globaldefs.h>

struct Struct_021f71d8 {
    char unknown_0_[0xc];
    unsigned short enemyCount_c_;
    char unknown_e_[0x14 - 0xe];
    float averageBaseDamage_14_;
    float minimumBaseDamage_18_;
    float averageDamage_1c_;
    float minimumDamage_20_;
};

// USA: func_ov024_021f71d8
extern "C" ARM int func_ov024_021f71d8(struct Struct_021f71d8* arg0) {
    arg0->averageDamage_1c_ = (4.0f * arg0->averageBaseDamage_14_) / (float)(arg0->enemyCount_c_ + 1);
    arg0->minimumDamage_20_ = (4.0f * arg0->minimumBaseDamage_18_) / (float)(arg0->enemyCount_c_ + 1);
    return 1;
}
