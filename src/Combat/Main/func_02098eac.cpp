#include <globaldefs.h>

struct Struct_02098eac {
    char unknown_0_[0xc];
    unsigned int unknown_c_0_ : 4;
    unsigned int suiteNumber_c_4_ : 4;
    char unknown_d_[0xe8 - 0x10];
};

// USA: CountSecondRoyalSuiteGuests_02098eac
extern "C" ARM int CountSecondRoyalSuiteGuests_02098eac(struct Struct_02098eac* questersRest) {
    int guestCount = 0;
    int i;
    for (i = 0; i < 30; i++) {
        if (questersRest[i].suiteNumber_c_4_ == 0xa) {
            guestCount++;
        }
    }
    return guestCount;
}
