#include <globaldefs.h>
#include "std_library_functions.h"

#if defined(jpn)
enum { Enum_ov003_021725a4_1816 = 0x614 };
enum { Enum_ov003_021725a4_1120 = 0x35c };
#else
enum { Enum_ov003_021725a4_1816 = 0x718 };
enum { Enum_ov003_021725a4_1120 = 0x460 };
#endif



// USA: CanAddTagModeGuest_ov003_021725a4
extern "C" ARM int CanAddTagModeGuest_ov003_021725a4(void* tagMode, void* guest) {
    int i;
    unsigned int profileWord = *(unsigned int*)((char*)guest + 0x6c);
    if (((profileWord << 5) >> 31) == 0) {
        return 0;
    }
    unsigned char guestCount = *((unsigned char*)tagMode + Enum_ov003_021725a4_1816);
    if (guestCount == 0) {
        return 1;
    }
    for (i = 0; i < guestCount; i++) {
        char* guests = (char*)tagMode + Enum_ov003_021725a4_1120;
        if (memcmp(guests + i * 0xe8 + 0x14, (char*)guest + 0x14, 6) == 0) {
            return 0;
        }
    }
    return 1;
}
