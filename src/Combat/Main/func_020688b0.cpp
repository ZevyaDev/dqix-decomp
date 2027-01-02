#include <globaldefs.h>

struct Struct_020688b0_2 {
    char unknown_0_[0x8];
    unsigned int unknown_8_0_ : 24;
    unsigned int gender_b_0_ : 2;
};

struct Struct_020688b0 {
    char unknown_0_[0x10];
    struct Struct_020688b0_2* pTargetNoun_10_;
};

// USA: GetTargetNounGender_020688b0
extern "C" ARM int GetTargetNounGender_020688b0(int gameState, struct Struct_020688b0* messageWindow) {
    struct Struct_020688b0_2* noun = messageWindow->pTargetNoun_10_;
    if (noun != 0) {
        return noun->gender_b_0_;
    }
    return 0;
}
