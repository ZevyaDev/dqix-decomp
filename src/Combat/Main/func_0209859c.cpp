#include <globaldefs.h>
#include "std_library_functions.h"


struct Struct_0209859c {
    char unknown_0_[0x14];
    char playerId_14_[6];
    char unknown_1a_[0xe8 - 0x1a];
};

// USA: FindGuestRecordByPlayerId_0209859c
extern "C" ARM struct Struct_0209859c* FindGuestRecordByPlayerId_0209859c(struct Struct_0209859c* questersRest, void* playerId) {
    struct Struct_0209859c* guest;
    int i;
    for (i = 0; i < 0x1e; i++) {
        guest = &questersRest[i];
        if (memcmp(playerId, guest->playerId_14_, 6) == 0) return guest;
    }
    return 0;
}
