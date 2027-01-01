#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

struct QueueNode_0204693c;
extern "C" void ResetQueueNode_0204693c(QueueNode_0204693c* node);

struct Struct_ov017_021ab860 {
	unsigned char type_0_;
	unsigned char unknown_1_[7];
	unsigned char step_8_;
	unsigned char unknown_9_;
	unsigned short elapsedTicks_a_;
	unsigned char isWholeParty_c_;
	unsigned char memberObjectBits_d_;
	unsigned char unknown_e_[2];
	SafeAllocator allocator_10_;
	int loadTaskId_24_;
};

// USA: ResetEvacTask_ov017_021abb68
extern "C" ARM void ResetEvacTask_ov017_021abb68(Struct_ov017_021ab860* task, unsigned char isWholeParty) {
	ResetQueueNode_0204693c((QueueNode_0204693c*)task);
	task->type_0_ = 0x1c;
	task->step_8_ = 0;
	task->elapsedTicks_a_ = 0;
	task->isWholeParty_c_ = isWholeParty;
	task->loadTaskId_24_ = -1;
	task->memberObjectBits_d_ = 0;
	task->allocator_10_.ResetAllocatorPointer();
}
