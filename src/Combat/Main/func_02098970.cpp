#include <globaldefs.h>

extern "C" void ResetGuestRecord_02098364(void* guest);

struct Struct_02098970_2 { unsigned char unknown_0_[0xe8]; };
struct Struct_02098970 {
    struct Struct_02098970_2 guestRecords_0_[0x1e];
};

// USA: RemoveGuestRecord_02098970
extern "C" ARM int RemoveGuestRecord_02098970(struct Struct_02098970* questersRest, struct Struct_02098970_2* guest) {
    int i;
    int isFound = 0;
    struct Struct_02098970_2* storedGuest;
    for (i = 0; i < 0x1e; i++) {
        storedGuest = &questersRest->guestRecords_0_[i];
        if (guest == storedGuest) {
            isFound = 1;
            break;
        }
    }
    if (isFound == 0) return 0;
    *(int*)((char*)questersRest + 0x1b38) -= 1;
    ResetGuestRecord_02098364(storedGuest);
    return 1;
}
