#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

struct QueueNode_0204693c;
extern "C" void ResetQueueNode_0204693c(QueueNode_0204693c* node);

struct StringList_020727d8 { void* pEntries_0_; short unknown_4_; short unknown_6_; };
extern "C" void ResetStringList_020727d8(StringList_020727d8* stringList);

struct Struct_ov017_021befe4 {
	unsigned char type_0_;
	unsigned char unknown_1_[7];
	int step_8_;
	StringList_020727d8 stringList_c_;
	SafeAllocator allocator_14_;
};

// USA: ResetStopFollowingTreasureMapTask_ov017_021befe4
extern "C" ARM void ResetStopFollowingTreasureMapTask_ov017_021befe4(Struct_ov017_021befe4* task) {
	ResetQueueNode_0204693c((QueueNode_0204693c*)task);
	task->type_0_ = 0x35;
	task->step_8_ = 0;
	ResetStringList_020727d8(&task->stringList_c_);
	task->allocator_14_.ResetAllocatorPointer();
}
