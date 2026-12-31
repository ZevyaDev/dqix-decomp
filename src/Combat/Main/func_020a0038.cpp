#include <globaldefs.h>

struct Struct_020a0038 {
    char unknown_0_[0x8];
    unsigned int unknown_8_0_ : 16;
    unsigned int successfulStealCount_a_0_ : 16;
};

// USA: AddSuccessfulStealCountToSecondRecords_020a0038
extern "C" ARM void AddSuccessfulStealCountToSecondRecords_020a0038(struct Struct_020a0038* secondRecords, unsigned int count) {
    unsigned int newCount = secondRecords->successfulStealCount_a_0_ + count;
    if (newCount > 0xffff) {
        newCount = 0xffff;
    }
    secondRecords->successfulStealCount_a_0_ = newCount;
}
