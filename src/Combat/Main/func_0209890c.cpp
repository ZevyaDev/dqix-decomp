#include <globaldefs.h>
#include "std_library_functions.h"


struct Struct_0209890c {
    unsigned char unknown_0_[0x14];
    unsigned char playerId_14_[6];
    unsigned char unknown_1a_[0x6c - 0x1a];
    unsigned int unknown_6c_0_ : 26;
    unsigned int isProfileSet_6f_2_ : 1;
    unsigned int unknown_6f_3_ : 5;
    unsigned char unknown_70_[0xe8 - 0x70];
};

// USA: CanAddGuestRecord_0209890c
extern "C" ARM int CanAddGuestRecord_0209890c(void* questersRest, void* guest) {
    Struct_0209890c* guestRecords = static_cast<Struct_0209890c*>(questersRest);
    Struct_0209890c* candidateGuest = static_cast<Struct_0209890c*>(guest);
    int i;
    if (!candidateGuest->isProfileSet_6f_2_) {
        return 0;
    }
    for (i = 0; i < 30; i++) {
        if (memcmp(guestRecords[i].playerId_14_, candidateGuest->playerId_14_, sizeof(candidateGuest->playerId_14_)) == 0) {
            return 0;
        }
    }
    return 1;
}
