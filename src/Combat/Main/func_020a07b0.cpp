#include <globaldefs.h>

struct Struct_020a07b0 {
    char unknown_0_[0x38];
    unsigned int fleeWithoutDeadMemberCount_38_0_ : 24;
    unsigned int unknown_3b_0_ : 8;
};

// USA: AddFleeWithoutDeadMemberCount_020a07b0
extern "C" ARM void AddFleeWithoutDeadMemberCount_020a07b0(struct Struct_020a07b0* records, unsigned int count) {
    unsigned int newCount = records->fleeWithoutDeadMemberCount_38_0_ + count;
    if (newCount > 0xffffff) {
        newCount = 0xffffff;
    }
    records->fleeWithoutDeadMemberCount_38_0_ = newCount;
}
