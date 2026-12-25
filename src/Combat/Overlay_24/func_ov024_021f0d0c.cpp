#include <globaldefs.h>

struct Struct_ov024_021f0d0c {
    char unknown_0_[0x3c];
    unsigned char unknown_3c_0_:1;
    unsigned char hasBeenTargetedBySpell_3c_1_:1;
    unsigned char unknown_3c_2_:1;
    unsigned char unknown_3c_3_:1;
    unsigned char unknown_3c_4_:1;
    unsigned char unknown_3c_5_:1;
    unsigned char unknown_3c_6_:1;
    unsigned char unknown_3c_7_:1;
};

struct Struct_ov024_021f0b84 {
    char unknown_0_[0x138];
    struct Struct_ov024_021f0d0c* pCurrentStats_138_;
};

// USA: HasBeenTargetedBySpell_ov024_021f0d0c
extern "C" ARM int HasBeenTargetedBySpell_ov024_021f0d0c(struct Struct_ov024_021f0b84* enemy) {
    return enemy->pCurrentStats_138_->hasBeenTargetedBySpell_3c_1_ != 0;
}
