#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "std_library_functions.h"

struct QueueNode_0204693c;
extern "C" void ResetQueueNode_0204693c(struct QueueNode_0204693c* node);
extern "C" int GetMessageWindow_020421a0();

// USA: ResetPotOrBarrelLootTask_ov017_021b57fc
extern "C" ARM void ResetPotOrBarrelLootTask_ov017_021b57fc(unsigned char* task) {
    ResetQueueNode_0204693c((struct QueueNode_0204693c*)task);

    task[0x0] = 0x15;
    *(int*)(task + 0x8) = 0;
    task[0xc] = 0;
    *(unsigned short*)(task + 0x10) = 0xffff;
    *(int*)(task + 0x1c) = 0;
    *(short*)(task + 0xe) = 0;
    *(int*)(task + 0x20) = 0;
    *(int*)(task + 0x24) = 0;
    *(int*)(task + 0x28) = -1;
    *(unsigned short*)(task + 0x12) = 0xffff;
    task[0x16] = 0x3d;
    *(int*)(task + 0x38) = 0;
    task[0x17] = 0;
    *(short*)(task + 0x14) = -1;
    *(short*)(task + 0x18) = 0x1f4;

    ((SafeAllocator*)(task + 0x40))->ResetAllocatorPointer();
    ((SafeAllocator*)(task + 0x58))->ResetAllocatorPointer();

    int messageWindow = GetMessageWindow_020421a0();
#if defined(jpn)
    void* textBuffer = *(void**)((char*)messageWindow + 0x28);
    memset(*(void**)(task + 0x3c) = textBuffer, 0, 0x800);
#else
    void* textBuffer = *(void**)((char*)messageWindow + 0x5c);
    memset(*(void**)(task + 0x3c) = textBuffer, 0, 0x960);
#endif

    unsigned int layerBits = (*(volatile unsigned int*)0x4000000 & 0x1f00) >> 8;
    layerBits |= 0x10;
    unsigned int displayControlWithoutLayers = *(volatile unsigned int*)0x4000000 & ~0x1f00;
    *(volatile unsigned int*)0x4000000 = displayControlWithoutLayers | (layerBits << 8);

    task[0x54] = 0;
}
