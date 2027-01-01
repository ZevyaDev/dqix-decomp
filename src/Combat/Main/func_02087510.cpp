#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_02087510 {
    char unknown_0_[0xf2c];
};

// USA: AddPattyMemberHeldItemRecord_02087510
// USA: AddPattyMemberHeldItemRecord_02087510
extern "C" ARM int AddPattyMemberHeldItemRecord_02087510(Struct_02087510* party, char pattyMemberId, void* heldItems) {
    int i;
    for (i = 0; i < 3; i++) {
        if (*(signed char*)((char*)party + 0xf3c + i * 0x14) < 0) {
            memcpy((char*)party + 0xf2c + i * 0x14, heldItems, 0x10);
            *(char*)((char*)party + 0xf3c + i * 0x14) = pattyMemberId;
            return 1;
        }
    }
    return 0;
}
