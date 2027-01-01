#include <globaldefs.h>

struct Struct_ov003_0215e498 {
    short x_0_;
    short y_2_;
    int pLabel_4_;
    int pShiftedLabel_8_;
    unsigned char layoutMask_c_;
    unsigned char keyAction_d_;
    unsigned char sizeType_e_;
    unsigned char unknown_f_;
    short keyId_10_;
};

// USA: InitKeyboardKey_ov003_0215e498
extern "C" ARM void InitKeyboardKey_ov003_0215e498(struct Struct_ov003_0215e498* key) {
    key->y_2_ = 0;
    key->x_0_ = 0;
    key->pLabel_4_ = 0;
    key->pShiftedLabel_8_ = 0;
    key->layoutMask_c_ = 0;
    key->keyAction_d_ = 0;
    key->sizeType_e_ = 0;
    key->unknown_f_ = 0;
    key->keyId_10_ = -1;
}
