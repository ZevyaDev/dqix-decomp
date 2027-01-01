#include <globaldefs.h>

struct Struct_020a0780 {
    char unknown_0_[0x34];
    unsigned int fleeAttemptCount_34_0_ : 24;
    unsigned int unknown_37_0_ : 8;
};

// USA: AddFleeAttemptCount_020a0780
extern "C" ARM void AddFleeAttemptCount_020a0780(struct Struct_020a0780* records, unsigned int count) {
    unsigned int newCount = records->fleeAttemptCount_34_0_ + count;
    if (newCount > 0xffffff) {
        newCount = 0xffffff;
    }
    records->fleeAttemptCount_34_0_ = newCount;
}
