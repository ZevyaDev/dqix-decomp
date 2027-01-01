#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

extern SafeAllocator* gTeleportDestinationScriptContext_02109fe0;

struct Struct_020a8218 {
    void* pDestinations_0_;              // 0x0
    unsigned short destinationCapacity_4_;   // 0x4
    unsigned short destinationCount_6_;      // 0x6
};

// USA: AllocateTeleportDestinations_020a8218
extern "C" ARM void AllocateTeleportDestinations_020a8218(struct Struct_020a8218* destinationList, int allocator, int destinationCapacity) {
    if (allocator == 0 || destinationCapacity == 0) return;
    destinationList->pDestinations_0_ = gTeleportDestinationScriptContext_02109fe0->Allocate(destinationCapacity * 0x2c);
    destinationList->destinationCapacity_4_ = (unsigned short)destinationCapacity;
    destinationList->destinationCount_6_ = 0;
}
