#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

struct QueueNode_0204693c;
extern "C" void ResetQueueNode_0204693c(struct QueueNode_0204693c* node);

// USA: ResetInnTask_ov017_021bac58
extern "C" ARM void ResetInnTask_ov017_021bac58(unsigned char* innTask) {
    ResetQueueNode_0204693c((struct QueueNode_0204693c*)innTask);
    innTask[0] = 0xf;
    ((SafeAllocator*)(innTask + 0xc))->ResetAllocatorPointer();
    *(int*)(innTask + 8) = 0;
    *(int*)(innTask + 0x20) = 0;
    innTask[0x24] = 0xff;
}
