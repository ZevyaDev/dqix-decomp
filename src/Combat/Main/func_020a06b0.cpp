#include <globaldefs.h>

struct Struct_02037d88_3 {
    char unknown_0_[0x28];
    unsigned int unknown_28_0_ : 12;
    unsigned int performedGestureCount_29_4_ : 10;
    unsigned int unknown_2a_6_ : 10;
};

// USA: AddPerformedGestureCount_020a06b0
extern "C" ARM void AddPerformedGestureCount_020a06b0(struct Struct_02037d88_3* records, unsigned int count) {
    unsigned int newCount = records->performedGestureCount_29_4_ + count;
    if (newCount > 0x3ff) {
        newCount = 0x3ff;
    }
    records->performedGestureCount_29_4_ = newCount;
}
