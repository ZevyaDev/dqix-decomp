#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "NitroSDK/Memory.h"

struct QueueNode_0204693c { signed char type_0_, isFinished_1_, isQueued_2_, isRunning_3_; };
extern "C" void ResetQueueNode_0204693c(QueueNode_0204693c* node);

struct Struct_ov017_021be40c {
	QueueNode_0204693c unknown_0_;  // 0x0
	unsigned char unknown_4_[4];      // 0x4
	int unknown_8_;                     // 0x8
	int unknown_c_;                     // 0xc
	int unknown_10_;                    // 0x10
	int unknown_14_;                    // 0x14
	int unknown_18_;                    // 0x18
	int entranceZoneId_1c_;                    // 0x1c
	int loadTaskId_20_;                    // 0x20
	SafeAllocator allocator_24_;    // 0x24
	unsigned char memberObjectMask_38_;          // 0x38
	unsigned char unknown_39_;          // 0x39
	unsigned char pendingGrotto_3a_[0x10];    // 0x3a
};

// USA: ResetGuestGrottoExitTask_ov017_021be40c
extern "C" ARM void ResetGuestGrottoExitTask_ov017_021be40c(Struct_ov017_021be40c* task) {
	ResetQueueNode_0204693c(&task->unknown_0_);
	task->unknown_0_.type_0_ = 0x4e;
	task->unknown_8_ = 0;
	task->unknown_c_ = 0;
	task->loadTaskId_20_ = -1;
	task->entranceZoneId_1c_ = 0;
	task->memberObjectMask_38_ = 0;
	task->allocator_24_.ResetAllocatorPointer();
	task->unknown_10_ = 0;
	task->unknown_14_ = 0;
	task->unknown_18_ = 0;
	task->unknown_39_ = 0;
	VectorizedMemset(task->pendingGrotto_3a_, 0, 0x10);
}
