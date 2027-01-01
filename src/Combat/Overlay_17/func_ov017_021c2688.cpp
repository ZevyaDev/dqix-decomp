#include <globaldefs.h>

struct QueueNode_0204693c;
extern "C" void ResetQueueNode_0204693c(struct QueueNode_0204693c* node);

// USA: ResetFieldPitfallTask_ov017_021c2688
extern "C" ARM void ResetFieldPitfallTask_ov017_021c2688(unsigned char* task) {
	ResetQueueNode_0204693c((struct QueueNode_0204693c*)task);
	task[0] = 0x44;
	*(int*)(task + 8) = 0;
	task[0xc] = 0;
}
