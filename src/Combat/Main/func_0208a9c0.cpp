#include <globaldefs.h>

struct Struct_0208a9c0 {
    unsigned char unknown_0_[4];
    unsigned char groundKind_4_;
    unsigned char damage_5_;
    unsigned char damageInterval_6_;
    unsigned char damageProgress_7_[4];
    unsigned char unknown_b_;
    int fadeColor_c_[3];
    unsigned char effectRunLengths_18_[4];
};

// USA: InitWalkingDamage_0208a9c0
extern "C" ARM void InitWalkingDamage_0208a9c0(struct Struct_0208a9c0* walkingDamage, unsigned char groundKind, unsigned char damage, unsigned char damageInterval) {
    int i;
    int j;
    walkingDamage->groundKind_4_ = groundKind;
    walkingDamage->damage_5_ = damage;
    walkingDamage->damageInterval_6_ = damageInterval;
    for (i = 0; i < 4; i++) {
        walkingDamage->damageProgress_7_[i] = 0xfe;
        walkingDamage->effectRunLengths_18_[i] = 0;
    }
    for (j = 0; j < 3; j++) {
        walkingDamage->fadeColor_c_[j] = 0;
    }
}
