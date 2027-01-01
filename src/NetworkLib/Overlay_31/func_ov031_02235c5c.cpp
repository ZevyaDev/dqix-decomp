#include <globaldefs.h>

extern "C" int FreeAndClearPointer_ov031_0223cf70(void*);
extern void* gConnectionSettings_ov031_02290cfc;

// USA: FreeConnectionSettings_ov031_02235c5c
extern "C" ARM int FreeConnectionSettings_ov031_02235c5c(void) {
    return FreeAndClearPointer_ov031_0223cf70(&gConnectionSettings_ov031_02290cfc);
}
