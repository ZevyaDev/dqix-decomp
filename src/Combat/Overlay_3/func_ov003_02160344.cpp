#include <globaldefs.h>
#include "std_library_functions.h"
#include "Resource/GameResources.h"

// USA: RestoreStoredMemberNames_ov003_02160344
#if defined(jpn)
extern "C" ARM void RestoreStoredMemberNames_ov003_02160344(char* pattyMenu) {
    char* storedNames = (char*)GetGameResources() + 0x13c;
    int i = 0;
    storedNames = storedNames + 0x4000;
    for (; i < 4; i++) {
        int* memberNames = *(int**)(pattyMenu + 0x27c);
        if (memberNames == 0) return;
        int memberName = memberNames[i];
        if (memberName == 0) continue;
        char* storedName = storedNames + i * 0xc;
        if (storedName != 0) {
            memcpy(storedName, (const void*)memberName, 0xc);
        }
    }
}
#else
extern "C" ARM void RestoreStoredMemberNames_ov003_02160344(char* pattyMenu) {
    char* storedNames = (char*)GetGameResources() + 0x35c;
    int i = 0;
    storedNames = storedNames + 0x4000;
    for (; i < 4; i++) {
        int* memberNames = *(int**)(pattyMenu + 0x394);
        if (memberNames == 0) return;
        int memberName = memberNames[i];
        if (memberName == 0) continue;
        char* storedName = storedNames + i * 0x30;
        if (storedName != 0) {
            sprintf(storedName, (const char*)memberName);
        }
    }
}
#endif
