#include <globaldefs.h>
#include "std_library_functions.h"

// USA: ClearAllPattyMemberHeldItemRecords_02087628
extern "C" ARM void ClearAllPattyMemberHeldItemRecords_02087628(char* party) {
    int i;
    for (i = 0; i < 3; i++) {
        memset(party + 0xf2c + i * 0x14, 0, 0x14);
        *(char*)(party + 0xf3c + i * 0x14) = -1;
    }
}
