#include <globaldefs.h>

struct Struct_02087954 {
    char unknown_0_[0x14];
    unsigned int statusFlags_14_;
    char unknown_18_[0x40];
    int unknown_58_0_ : 3;
    int unknown_58_3_ : 3;
    int agilityBuff_58_6_ : 3;
};

// USA: func_02087954
extern "C" ARM int func_02087954(struct Struct_02087954* arg0, int arg1) {
    if (arg0->statusFlags_14_ & 1) return 0;
    if (arg1 == 0) {
        if (arg0->agilityBuff_58_6_ < 2) return 1;
    } else {
        if (arg0->agilityBuff_58_6_ > -2) return 1;
    }
    return 0;
}
