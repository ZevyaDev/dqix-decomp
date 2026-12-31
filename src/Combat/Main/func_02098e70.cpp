#include <globaldefs.h>

struct Struct_02098e70 {
    char unknown_0_[0xc];
    unsigned int unknown_c_0_ : 4;
    unsigned int suiteNumber_c_4_ : 4;
    char unknown_d_[0xe8 - 0x10];
};

// USA: CountFirstRoyalSuiteGuests_02098e70
extern "C" ARM int CountFirstRoyalSuiteGuests_02098e70(struct Struct_02098e70* questersRest) {
    int guestCount = 0;
    int i;
    for (i = 0; i < 30; i++) {
        if (questersRest[i].suiteNumber_c_4_ == 9) {
            guestCount++;
        }
    }
    return guestCount;
}
