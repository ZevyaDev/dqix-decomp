#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

struct QueueNode_0204693c;
extern "C" void ResetQueueNode_0204693c(QueueNode_0204693c* node);

struct Struct_ov017_021c0334 {
	unsigned char type_0_;
	unsigned char unknown_1_[7];
	SafeAllocator allocator_8_;
	int pBankSwitch_1c_;
	int pDefeatedMonsterList_20_;
	unsigned char step_24_;
};

// USA: ResetDefeatedMonsterListTask_ov017_021c0334
extern "C" ARM void ResetDefeatedMonsterListTask_ov017_021c0334(Struct_ov017_021c0334* task) {
	ResetQueueNode_0204693c((QueueNode_0204693c*)task);
	task->type_0_ = 0x28;
	task->allocator_8_.ResetAllocatorPointer();
	task->pBankSwitch_1c_ = 0;
	task->pDefeatedMonsterList_20_ = 0;
	task->step_24_ = 0;
}
