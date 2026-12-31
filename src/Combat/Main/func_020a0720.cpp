#include <globaldefs.h>

struct Struct_020a0720 {
    char unknown_0_[0x2c];
    unsigned int stealAttemptCount_2c_0_ : 24;
    unsigned int unknown_2f_0_ : 8;
};

// USA: AddStealAttemptCount_020a0720
extern "C" ARM void AddStealAttemptCount_020a0720(struct Struct_020a0720* records, unsigned int count) {
    unsigned int newCount = records->stealAttemptCount_2c_0_ + count;
    if (newCount > 0xffffff) {
        newCount = 0xffffff;
    }
    records->stealAttemptCount_2c_0_ = newCount;
}
