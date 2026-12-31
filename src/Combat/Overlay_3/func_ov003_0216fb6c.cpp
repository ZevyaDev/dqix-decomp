// USA: ClearKeptGuestNumbers_ov003_0216fb6c
#include <globaldefs.h>

extern "C" ARM void ClearKeptGuestNumbers_ov003_0216fb6c(char* guestRecords) {
    int i;
    for (i = 0; i < 3; i++) {
        *(int*)(guestRecords + i * 4 + 0x1000 + 0xb68) = -1;
    }
    *(int*)(guestRecords + 0x1000 + 0xb74) = 0;
}
