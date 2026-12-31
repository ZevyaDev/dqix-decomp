#include <globaldefs.h>

struct Struct_0209fffc {
    char unknown_0_[0x8];
    unsigned int stealAttemptCount_8_0_ : 16;
    unsigned int unknown_a_0_ : 16;
};

// USA: AddStealAttemptCountToSecondRecords_0209fffc
extern "C" ARM void AddStealAttemptCountToSecondRecords_0209fffc(struct Struct_0209fffc* secondRecords, unsigned int count) {
    unsigned int newCount = secondRecords->stealAttemptCount_8_0_ + count;
    if (newCount > 0xffff) {
        newCount = 0xffff;
    }
    secondRecords->stealAttemptCount_8_0_ = newCount;
}
