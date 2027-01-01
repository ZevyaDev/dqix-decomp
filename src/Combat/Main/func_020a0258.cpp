#include <globaldefs.h>

struct Struct_020a0258 {
    char unknown_0_[0x1c];
    unsigned int vocationChangeCount_1c_0_ : 10;
    unsigned int unknown_1d_2_ : 22;
};

// USA: AddVocationChangeCountToSecondRecords_020a0258
extern "C" ARM void AddVocationChangeCountToSecondRecords_020a0258(struct Struct_020a0258* secondRecords, unsigned int count) {
    unsigned int newCount = secondRecords->vocationChangeCount_1c_0_ + count;
    if (newCount > 0x3ff) {
        newCount = 0x3ff;
    }
    secondRecords->vocationChangeCount_1c_0_ = newCount;
}
