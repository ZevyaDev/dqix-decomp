#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

struct QueueNode_0204693c;
extern "C" void ResetQueueNode_0204693c(QueueNode_0204693c* node);

struct Struct_ov017_0219931c {
	unsigned char type_0_;
	unsigned char unknown_1_[7];
	int pShelf_8_;
	int pEntry_c_;
	SafeAllocator allocator_10_;
	int loadTaskId_24_;
	unsigned char step_28_;
	unsigned char hasHandledHostDisconnect_29_;
};

// USA: ResetBookshelfTask_ov017_021ac2ec
extern "C" ARM void ResetBookshelfTask_ov017_021ac2ec(Struct_ov017_0219931c* task) {
	ResetQueueNode_0204693c((QueueNode_0204693c*)task);
	task->type_0_ = 0x1e;
	task->pShelf_8_ = 0;
	task->pEntry_c_ = 0;
	task->allocator_10_.ResetAllocatorPointer();
	task->loadTaskId_24_ = -1;
	task->step_28_ = 0;
	task->hasHandledHostDisconnect_29_ = 0;
}
