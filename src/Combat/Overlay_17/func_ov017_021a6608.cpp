#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

struct QueueNode_0204693c;
extern "C" void ResetQueueNode_0204693c(QueueNode_0204693c* node);

struct Struct_ov017_021a65c4 {
	unsigned char type_0_;
	unsigned char unknown_1_[7];
	unsigned char step_8_;
	unsigned char elapsedTicks_9_;
	unsigned char unknown_a_;
	unsigned char unknown_b_;
	unsigned char arrivalKind_c_;
	unsigned char unknown_d_;
	unsigned short loadTaskId_e_;
	SafeAllocator allocator_10_;
};

// USA: ResetArrivalEffectTask_ov017_021a6608
extern "C" ARM void ResetArrivalEffectTask_ov017_021a6608(Struct_ov017_021a65c4* task) {
	ResetQueueNode_0204693c((QueueNode_0204693c*)task);
	task->type_0_ = 0x3d;
	task->step_8_ = 0;
	task->loadTaskId_e_ = (unsigned short)(task->step_8_ - 1);
	task->elapsedTicks_9_ = 0;
	task->unknown_a_ = 0;
	task->unknown_b_ = 0;
	task->arrivalKind_c_ = 0;
	task->allocator_10_.ResetAllocatorPointer();
}
