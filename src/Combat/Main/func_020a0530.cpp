#include <globaldefs.h>

struct Struct_020a0530 {
    char unknown_0_[0x1c];
    unsigned int coupDeGraceCount_1c_0_ : 16;
    unsigned int unknown_1e_0_ : 16;
};

// USA: AddCoupDeGraceCount_020a0530
extern "C" ARM void AddCoupDeGraceCount_020a0530(struct Struct_020a0530* records, unsigned int count) {
    unsigned int newCount = records->coupDeGraceCount_1c_0_ + count;
    if (newCount > 0xffff) {
        newCount = 0xffff;
    }
    records->coupDeGraceCount_1c_0_ = newCount;
}
