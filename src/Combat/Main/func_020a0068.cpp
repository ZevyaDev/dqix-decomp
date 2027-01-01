#include <globaldefs.h>

struct Struct_020a0068 {
    char unknown_0_[0xc];
    unsigned int fleeAttemptCount_c_0_ : 16;
    unsigned int unknown_e_0_ : 16;
};

// USA: AddFleeAttemptCountToSecondRecords_020a0068
extern "C" ARM void AddFleeAttemptCountToSecondRecords_020a0068(struct Struct_020a0068* secondRecords, unsigned int count) {
    unsigned int newCount = secondRecords->fleeAttemptCount_c_0_ + count;
    if (newCount > 0xffff) {
        newCount = 0xffff;
    }
    secondRecords->fleeAttemptCount_c_0_ = newCount;
}
