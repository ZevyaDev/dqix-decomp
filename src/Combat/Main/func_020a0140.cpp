#include <globaldefs.h>

struct Struct_02037d88_4 {
    char unknown_0_[0x14];
    unsigned int performedGestureCount_14_0_ : 10;
    unsigned int unknown_15_2_ : 22;
};

// USA: AddPerformedGestureCountToSecondRecords_020a0140
extern "C" ARM void AddPerformedGestureCountToSecondRecords_020a0140(struct Struct_02037d88_4* secondRecords, unsigned int count) {
    unsigned int newCount = secondRecords->performedGestureCount_14_0_ + count;
    if (newCount > 0x3ff) {
        newCount = 0x3ff;
    }
    secondRecords->performedGestureCount_14_0_ = newCount;
}
