#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

struct QueueNode_0204693c;
extern "C" void ResetQueueNode_0204693c(struct QueueNode_0204693c* node);

struct StringList_020727d8 {
    void* pEntries_0_;
    short unknown_4_;
    short unknown_6_;
};
extern "C" void ResetStringList_020727d8(struct StringList_020727d8* stringList);

// USA: ResetStarflightBoardingTask_ov017_021a6be4
extern "C" ARM void ResetStarflightBoardingTask_ov017_021a6be4(unsigned char* task) {
    ResetQueueNode_0204693c((struct QueueNode_0204693c*)task);
    task[0] = 0x3e;
    *(int*)(task + 8) = 0;
    *(int*)(task + 0x44) = -1;
    *(int*)(task + 0xc) = 0;
    task[0x10] = 0;
    ResetStringList_020727d8((struct StringList_020727d8*)(task + 0x14));
    ((SafeAllocator*)(task + 0x1c))->ResetAllocatorPointer();
    ((SafeAllocator*)(task + 0x30))->ResetAllocatorPointer();
}
