#include <globaldefs.h>

struct Struct_02087574_2 {
    unsigned char unknown_0_[0x10];
    signed char unknown_10_;
    unsigned char unknown_11_[3];
};

struct Struct_02087574 {
    unsigned char unknown_0_[0xf2c];
    struct Struct_02087574_2 heldItemRecords_f2c_[3];
};

// USA: FindPattyMemberHeldItemRecord_02087574
extern "C" ARM struct Struct_02087574_2* FindPattyMemberHeldItemRecord_02087574(struct Struct_02087574* party, int pattyMemberId) {
    int i;
    if (pattyMemberId >= 0) {
        for (i = 0; i < 3; i++) {
            if (pattyMemberId == party->heldItemRecords_f2c_[i].unknown_10_) {
                return &party->heldItemRecords_f2c_[i];
            }
        }
    }
    return 0;
}
