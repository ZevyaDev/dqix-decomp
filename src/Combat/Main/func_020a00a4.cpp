#include <globaldefs.h>

struct Struct_020a00a4 {
    char unknown_0_[0xc];
    unsigned int unknown_c_0_ : 16;
    unsigned int fleeWithoutDeadMemberCount_e_0_ : 16;
};

// USA: AddFleeWithoutDeadMemberCountToSecondRecords_020a00a4
extern "C" ARM void AddFleeWithoutDeadMemberCountToSecondRecords_020a00a4(struct Struct_020a00a4* secondRecords, unsigned int count) {
    unsigned int newCount = secondRecords->fleeWithoutDeadMemberCount_e_0_ + count;
    if (newCount > 0xffff) {
        newCount = 0xffff;
    }
    secondRecords->fleeWithoutDeadMemberCount_e_0_ = newCount;
}
