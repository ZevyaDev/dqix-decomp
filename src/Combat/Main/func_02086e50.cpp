#include <globaldefs.h>

struct Struct_02086e50_2 {
    signed char id_0_0_ : 6;
    char unknown_1_[0x23c - 1];
};

struct Struct_02086e50 {
    char unknown_0_[0xf80];
    struct Struct_02086e50_2 pattyMembers_f80_[13];
    unsigned char pattyMemberCount_2c8c_;
};

// USA: FindPattyMemberById_02086e50
extern "C" ARM struct Struct_02086e50_2* FindPattyMemberById_02086e50(struct Struct_02086e50* party, int pattyMemberId) {
    unsigned char i;
    for (i = 0; i < party->pattyMemberCount_2c8c_; i++) {
        struct Struct_02086e50_2* pattyMember = &party->pattyMembers_f80_[i];
        if (pattyMemberId == pattyMember->id_0_0_) {
            return pattyMember;
        }
    }
    return NULL;
}
