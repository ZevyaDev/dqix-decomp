#include <globaldefs.h>

struct Struct_02064e88_2 {
    unsigned char unknown_0_[0xc];
    unsigned int vocation_c_0_ : 4;
    unsigned int unknown_c_4_ : 4;
    unsigned int unknown_d_0_ : 24;
    unsigned int unknown_10_;
    unsigned char unknown_14_[0xe8 - 0x14];
};

// USA: FindGuestRecordsBySuiteNumber_020984dc
extern "C" ARM int FindGuestRecordsBySuiteNumber_020984dc(struct Struct_02064e88_2* questersRest, int suiteNumber, struct Struct_02064e88_2** outGuests) {
    int guestCount;
    int i;
    if (outGuests == NULL) {
        return 0;
    }
    if (suiteNumber >= 0xb) {
        return 0;
    }
    guestCount = 0;
    for (i = 0; i < 0x1e; i++) {
        struct Struct_02064e88_2* guest = &questersRest[i];
        if (guest->unknown_10_ >> 2) {
            if (guest->unknown_c_4_ == suiteNumber) {
                outGuests[guestCount] = guest;
                guestCount++;
                if (guestCount >= 6) {
                    break;
                }
            }
        }
    }
    return guestCount;
}
