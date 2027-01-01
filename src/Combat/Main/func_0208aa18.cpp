#include <globaldefs.h>

struct Struct_0208aa18 {
    char unknown_0_[0xc];
    int fadeRed_c_;
    int fadeGreen_10_;
    int fadeBlue_14_;
};

// USA: SetWalkingDamageFadeColor_0208aa18
extern "C" ARM void SetWalkingDamageFadeColor_0208aa18(struct Struct_0208aa18 *walkingDamage, int fadeRed, int fadeGreen, int fadeBlue) {
    walkingDamage->fadeRed_c_ = fadeRed;
    walkingDamage->fadeGreen_10_ = fadeGreen;
    walkingDamage->fadeBlue_14_ = fadeBlue;
}
