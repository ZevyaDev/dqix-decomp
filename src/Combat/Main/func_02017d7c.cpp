#include <globaldefs.h>

// USA: ClearBMDJEntryVisibilityRestoreRequest_02017d7c
extern "C" ARM void ClearBMDJEntryVisibilityRestoreRequest_02017d7c(void* zone) {
    unsigned char* zoneBytes = (unsigned char*)zone;
#if defined(jpn)
    *(unsigned char*)(zoneBytes + 0x285d) = 0;
#else
    *(unsigned char*)(zoneBytes + 0x281d) = 0;
#endif
#if defined(jpn)
    *(unsigned char*)(zoneBytes + 0x285e) = 0;
#else
    *(unsigned char*)(zoneBytes + 0x281e) = 0;
#endif
}
