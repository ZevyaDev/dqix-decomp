#include <globaldefs.h>

typedef struct Struct_ov031_0223d69c_2 {
    unsigned short unknown_0_;
    unsigned short unknown_2_;
} Struct_ov031_0223d69c_2;

typedef struct Struct_ov031_0223d69c {
    char unknown_0_[0x28];
    Struct_ov031_0223d69c_2 touchPosition_28_;
    Struct_ov031_0223d69c_2 previousTouchPosition_2c_;
    char unknown_30_[8];
    unsigned char isTouchHeld_38_0_:1;
    unsigned char unknown_38_1_:7;
} Struct_ov031_0223d69c;

typedef struct Struct_ov031_02290d40_10 {
    int unknown_0_;
    Struct_ov031_0223d69c* pInputState_4_;
} Struct_ov031_02290d40_10;

extern Struct_ov031_02290d40_10 gInput_ov031_02290d40;

static inline int inline_ov031_0223d69c(void) {
    return (*(unsigned short*)0x027fffa8 & 0x8000) >> 15;
}

// USA: ReadTouchPosition_ov031_0223d69c
ARM int ReadTouchPosition_ov031_0223d69c(Struct_ov031_0223d69c_2* position) {
    Struct_ov031_0223d69c* inputState;
    if (inline_ov031_0223d69c()) return 0;
    inputState = gInput_ov031_02290d40.pInputState_4_;
    if (!inputState->isTouchHeld_38_0_) {
        *position = inputState->previousTouchPosition_2c_;
        return 0;
    }
    *position = inputState->touchPosition_28_;
    return 1;
}
