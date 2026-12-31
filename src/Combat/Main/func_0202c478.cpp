#include <globaldefs.h>
#include "Combat/SearchEntry.h"

extern "C" ARM void SaveAndDisableVCounterInterrupt_020d8654(void);
extern "C" void RestoreVCounterInterrupt_020d8694(void);

struct Struct_0202ba08_2;
extern "C" ARM struct Struct_0202ba08_2* CopyFoundHost_0202ba08(struct Struct_0202ba08_2* destination, struct Struct_0202ba08_2* source);

// USA: ExpireFoundHosts_0202c478
extern "C" ARM void ExpireFoundHosts_0202c478(LocalWireless_0202b2f0* wireless) {
    SaveAndDisableVCounterInterrupt_020d8654();
    char* wirelessBytes = (char*)wireless;
    int i;
    for (i = 0; i < *(int*)(wirelessBytes + 0xc); i++) {
        ((int*)(wirelessBytes + 0x790))[i] -= 0x10;
        if (((int*)(wirelessBytes + 0x790))[i] > 0) {
            continue;
        }
        int j;
        for (j = i; j < *(int*)(wirelessBytes + 0xc) - 1; j++) {
            CopyFoundHost_0202ba08((struct Struct_0202ba08_2*)(wirelessBytes + 0x10 + j * 0xc0),
                                (struct Struct_0202ba08_2*)(wirelessBytes + 0x10 + (j + 1) * 0xc0));
        }
        (*(int*)(wirelessBytes + 0xc))--;
    }
    RestoreVCounterInterrupt_020d8694();
}
