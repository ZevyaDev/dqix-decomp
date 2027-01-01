#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "Resource/StringList.h"

struct QueueNode_0204693c;
extern "C" void ResetQueueNode_0204693c(struct QueueNode_0204693c* node);
extern "C" void InitChoiceList_0205c790(char* choiceList);
struct StringTable_0201099c_14;

// USA: ResetStarflightPromptTask_ov017_021a7328
extern "C" ARM void ResetStarflightPromptTask_ov017_021a7328(char* task) {
    ResetQueueNode_0204693c((struct QueueNode_0204693c*)task);
    task[0] = 0x3f;
    *(int*)(task + 0x8) = 0;
    *(int*)(task + 0xc) = 0;
    *(int*)(task + 0x10) = 0;
    *(int*)(task + 0x20) = -1;
    *(int*)(task + 0x14) = 0;
    *(int*)(task + 0x18) = 0;
    InitChoiceList_0205c790(task + 0x24);
#if defined(jpn)
    ((SafeAllocator*)(task + 0x1ec))->ResetAllocatorPointer();
    ((StringList*)((struct StringTable_0201099c_14*)(task + 0x200)))->Reset();
#else
    ((SafeAllocator*)(task + 0x25c))->ResetAllocatorPointer();
    ((StringList*)((struct StringTable_0201099c_14*)(task + 0x270)))->Reset();
#endif
}
