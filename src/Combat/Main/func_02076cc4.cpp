#include <globaldefs.h>

struct Struct_02076cc4 {
    char unknown_0_[0x16c];
    int pAlertMarkSprite_16c_;
};

// USA: SetFieldMonsterAlertMarkSprite_02076cc4
extern "C" ARM void SetFieldMonsterAlertMarkSprite_02076cc4(struct Struct_02076cc4* monster, int alertMarkSprite) {
    monster->pAlertMarkSprite_16c_ = alertMarkSprite;
}
