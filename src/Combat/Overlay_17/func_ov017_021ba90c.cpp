#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

struct QueueNode_0204693c;
extern "C" void ResetQueueNode_0204693c(QueueNode_0204693c* node);

struct Struct_ov017_0219bfb4 {
	unsigned char type_0_;
	unsigned char unknown_1_[7];
	SafeAllocator allocator_8_;
	int pChurch_1c_;
	unsigned char visitType_20_;
	unsigned char stringFileIndex_21_;
	unsigned char step_22_;
	unsigned char unknown_23_;
};

// USA: ResetChurchTask_ov017_021ba90c
extern "C" ARM void ResetChurchTask_ov017_021ba90c(Struct_ov017_0219bfb4* churchTask) {
	ResetQueueNode_0204693c((QueueNode_0204693c*)churchTask);
	churchTask->type_0_ = 0x10;
	churchTask->step_22_ = 0;
	churchTask->allocator_8_.ResetAllocatorPointer();
	churchTask->pChurch_1c_ = 0;
	churchTask->visitType_20_ = 0;
	churchTask->stringFileIndex_21_ = 0;
	churchTask->unknown_23_ = 0xff;
}
