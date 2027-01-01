#include <globaldefs.h>

struct Struct_ov003_0215e510 {
    short x_0_;
    short y_2_;
    int pLabel_4_;
    int pShiftedLabel_8_;
    unsigned char layoutMask_c_;
    unsigned char keyAction_d_;
    unsigned char sizeType_e_;
    unsigned char unknown_f_;
    short keyId_10_;
    unsigned char unknown_12_;
    unsigned char unknown_13_;
};

struct Struct_ov003_0215e790 {
    struct Struct_ov003_0215e510* pKeys_0_;
    short keyCapacity_4_;
    short keyCount_6_;
};

// USA: AddKey_ov003_0215e790
extern "C" ARM void AddKey_ov003_0215e790(struct Struct_ov003_0215e790* keyList, struct Struct_ov003_0215e510* key) {
    if (keyList->pKeys_0_ == NULL) {
        return;
    }
    if (keyList->keyCapacity_4_ <= keyList->keyCount_6_) {
        return;
    }
    struct Struct_ov003_0215e510* newKey = &keyList->pKeys_0_[keyList->keyCount_6_];
    newKey->x_0_ = key->x_0_;
    newKey->y_2_ = key->y_2_;
    newKey->pLabel_4_ = key->pLabel_4_;
    newKey->pShiftedLabel_8_ = key->pShiftedLabel_8_;
    newKey->layoutMask_c_ = key->layoutMask_c_;
    newKey->keyAction_d_ = key->keyAction_d_;
    newKey->sizeType_e_ = key->sizeType_e_;
    newKey->unknown_f_ = key->unknown_f_;
    newKey->keyId_10_ = key->keyId_10_;
    newKey->unknown_12_ = key->unknown_12_;
    newKey->unknown_13_ = key->unknown_13_;
    keyList->keyCount_6_++;
}
