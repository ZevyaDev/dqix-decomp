#include <globaldefs.h>

struct Struct_020a0750 {
    char unknown_0_[0x30];
    unsigned int successfulStealCount_30_0_ : 24;
    unsigned int unknown_33_0_ : 8;
};

// USA: AddSuccessfulStealCount_020a0750
extern "C" ARM void AddSuccessfulStealCount_020a0750(struct Struct_020a0750* records, unsigned int count) {
    unsigned int newCount = records->successfulStealCount_30_0_ + count;
    if (newCount > 0xffffff) {
        newCount = 0xffffff;
    }
    records->successfulStealCount_30_0_ = newCount;
}
