#include <globaldefs.h>

struct Struct_02086e9c_2 {
    signed char id_0_0_ : 6;
    unsigned char : 1;
    unsigned char isJoiningParty_0_7_ : 1;
    char unknown_1_[0x23c - 1];
};

struct Struct_02086e9c {
    char unknown_0_[0xf80];
    struct Struct_02086e9c_2 pattyMembers_f80_[13];
    unsigned char pattyMemberCount_2c8c_;
};

// USA: FindJoiningPattyMemberId_02086e9c
extern "C" ARM int FindJoiningPattyMemberId_02086e9c(struct Struct_02086e9c* party) {
    unsigned char i;
    for (i = 0; i < party->pattyMemberCount_2c8c_; i++) {
        struct Struct_02086e9c_2* pattyMember = &party->pattyMembers_f80_[i];
        if (pattyMember->isJoiningParty_0_7_) {
            return pattyMember->id_0_0_;
        }
    }
    return -1;
}
