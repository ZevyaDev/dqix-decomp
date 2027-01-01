#include <globaldefs.h>

extern "C" void InvalidateDataCacheRange(const void* addr, unsigned int size);
extern int* gSoundSharedState_021142c0;

// USA: ReadActiveSoundSlotMask_020d29f4
extern "C" ARM int ReadActiveSoundSlotMask_020d29f4(void) {
    InvalidateDataCacheRange((const void*)(gSoundSharedState_021142c0 + 1), 4);
    return gSoundSharedState_021142c0[1];
}
