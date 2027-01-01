#include <globaldefs.h>

struct QueueNode_0204693c;
extern "C" void ResetQueueNode_0204693c(struct QueueNode_0204693c* node);

// USA: ResetVehicleDepartureTask_ov017_021c1acc
extern "C" ARM void ResetVehicleDepartureTask_ov017_021c1acc(unsigned char* task) {
	ResetQueueNode_0204693c((struct QueueNode_0204693c*)task);
	task[0] = 0x37;
	*(int*)(task + 8) = 0;
	*(int*)(task + 0xc) = 0;
}
