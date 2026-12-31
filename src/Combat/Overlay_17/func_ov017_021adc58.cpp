#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

struct QueueNode_0204693c;
extern "C" void ResetQueueNode_0204693c(struct QueueNode_0204693c* node);

// USA: ResetChestOpeningTask_ov017_021adc58
extern "C" ARM void ResetChestOpeningTask_ov017_021adc58(unsigned char* task) {
	ResetQueueNode_0204693c((struct QueueNode_0204693c*)task);
	task[0x0] = 0x21;
	task[0x9] = 0;
	*(short*)(task + 0xe) = 0;
	task[0xa] = 0;
	task[0xc] = 0xf;
	task[0x20] = 0;
	task[0x21] = 0;
	*(short*)(task + 0x28) = 0;
	*(int*)(task + 0x24) = 0;
	*(int*)(task + 0x14) = 0;
	*(int*)(task + 0x18) = 0;
	*(int*)(task + 0x1c) = 0;
	task[0xb] = 0;
	((SafeAllocator*)(task + 0x2c))->ResetAllocatorPointer();
}
