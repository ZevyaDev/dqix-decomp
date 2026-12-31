#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

struct QueueNode_0204693c;
extern "C" void ResetQueueNode_0204693c(struct QueueNode_0204693c* node);

// USA: ResetLootContainerTask_ov017_021bf410
extern "C" ARM void ResetLootContainerTask_ov017_021bf410(unsigned char* task) {
    ResetQueueNode_0204693c((struct QueueNode_0204693c*)task);
    task[0x0] = 0xd;
    task[0xa] = 0;
    task[0xb] = 0;
    *(int*)(task + 0xc) = 0;
    *(int*)(task + 0x10) = 0;
    *(short*)(task + 0x14) = -1;
    *(short*)(task + 0x16) = 0x3d;
    *(short*)(task + 0x18) = 0;
    *(short*)(task + 0x8) = 0;
    ((SafeAllocator*)(task + 0x34))->ResetAllocatorPointer();
    ((SafeAllocator*)(task + 0x4c))->ResetAllocatorPointer();

    unsigned int layerBits = (*(volatile unsigned int*)0x4000000 & 0x1f00) >> 8;
    layerBits |= 0x10;
    unsigned int otherBits = *(volatile unsigned int*)0x4000000 & ~0x1f00;
    *(volatile unsigned int*)0x4000000 = otherBits | (layerBits << 8);

    task[0x48] = 0;
}
