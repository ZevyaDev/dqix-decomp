#include <globaldefs.h>
#if defined(jpn)
#define ALLOC_OFFSET 0x1f4
#define RESET_OFFSET 0x208
#else
#define ALLOC_OFFSET 0x264
#define RESET_OFFSET 0x278
#endif
#include "std_library_functions.h"
#include "Memory/SafeAllocator.h"
#include "Resource/StringList.h"

struct QueueNode_0204693c;
extern "C" void ResetQueueNode_0204693c(struct QueueNode_0204693c* node);
extern "C" void InitChoiceList_0205c790(char* choiceList);
struct StringTable_0201099c_14;

// USA: ResetStarflightStopMenuTask_ov017_021a8670
extern "C" ARM void ResetStarflightStopMenuTask_ov017_021a8670(char* task) {
	ResetQueueNode_0204693c((struct QueueNode_0204693c*)task);
	task[0] = 0x38;
	*(int*)(task + 0x8) = 0;
	*(int*)(task + 0x28) = -1;
	*(int*)(task + 0xc) = 0;
	*(int*)(task + 0x10) = 0;
	*(int*)(task + 0x14) = 0;
	memset(task + 0x18, 0, 5);
	*(int*)(task + 0x20) = 0;
	InitChoiceList_0205c790(task + 0x2c);
	((SafeAllocator*)(task + ALLOC_OFFSET))->ResetAllocatorPointer();
	((StringList*)((struct StringTable_0201099c_14*)(task + RESET_OFFSET)))->Reset();
}
