#include <globaldefs.h>

struct Struct_020985ec {
    unsigned char unknown_0_[0x10];
    unsigned int unknown_10_;
    unsigned char unknown_14_[0xd4];
};

// USA: FindGuestRecordByGuestNumber_020985ec
extern "C" ARM struct Struct_020985ec* FindGuestRecordByGuestNumber_020985ec(struct Struct_020985ec* questersRest, int guestNumber) {
    int i;
    if (guestNumber < 0) {
        return 0;
    }
    for (i = 0; i < 30; i++) {
        if ((questersRest[i].unknown_10_ >> 2) == guestNumber) {
            return &questersRest[i];
        }
    }
    return 0;
}
