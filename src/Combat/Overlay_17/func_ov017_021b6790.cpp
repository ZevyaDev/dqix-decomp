#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

struct QueueNode_0204693c;
extern "C" void ResetQueueNode_0204693c(QueueNode_0204693c* node);

struct Struct_ov017_021b65e0 {
	unsigned char type_0_;
	char unknown_1_[0x8 - 0x1];
	SafeAllocator allocator_8_;
	char unknown_1c_[0x1c - 0x8 - sizeof(SafeAllocator)];
	unsigned char unknown1_1c_;
	unsigned char step_1d_;
	unsigned char unknown_1e_;
	unsigned char entryKind_1f_;
	unsigned char selectedMemberId_20_;
	char unknown_21_[0x24 - 0x21];
	int pPattyMenu_24_;
};

// USA: ResetPattyMenuTask_ov017_021b6790
extern "C" ARM void ResetPattyMenuTask_ov017_021b6790(Struct_ov017_021b65e0* task) {
	ResetQueueNode_0204693c((QueueNode_0204693c*)task);
	task->type_0_ = 0x17;
	task->pPattyMenu_24_ = 0;
	task->entryKind_1f_ = 0;
	task->unknown1_1c_ = 0;
	task->allocator_8_.ResetAllocatorPointer();
	task->step_1d_ = 0;
	task->unknown_1e_ = 0xff;
	task->selectedMemberId_20_ = task->unknown_1e_ - 0x100;
}
