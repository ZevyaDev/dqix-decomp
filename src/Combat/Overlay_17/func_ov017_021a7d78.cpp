#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

struct QueueNode_0204693c;
extern "C" void ResetQueueNode_0204693c(QueueNode_0204693c* node);

struct Struct_ov017_021a7c94 {
	unsigned char unknown_0_;
	unsigned char unknown_1_[7];
	SafeAllocator unknown_8_;
	int unknown_1c_;
	int unknown_20_;
	int unknown_24_;
	int unknown_28_;
	int unknown_2c_;
	short itemId_30_;
	short unknown_32_;
	int partyMemberIndex_34_;
	short waitTime_38_;
	short unknown_3a_;
	int pItemNoun_3c_;
	int pMemberNoun_40_;
	int pVocationNoun_44_;
	int pItemSingularText_48_;
	int pItemPluralText_4c_;
};

// USA: ResetItemTransferReceiveTask_ov017_021a7d78
extern "C" ARM void ResetItemTransferReceiveTask_ov017_021a7d78(Struct_ov017_021a7c94* task) {
	ResetQueueNode_0204693c((QueueNode_0204693c*)task);
	task->unknown_0_ = 0x41;
	task->unknown_8_.ResetAllocatorPointer();
	task->unknown_1c_ = 0;
	task->unknown_20_ = 0;
	task->unknown_24_ = 0;
	task->unknown_28_ = -1;
	task->unknown_2c_ = 0;
	task->itemId_30_ = -1;
	task->partyMemberIndex_34_ = -1;
	task->waitTime_38_ = 0;
	task->unknown_3a_ = 0;
#if !defined(jpn)
	task->pItemNoun_3c_ = 0;
	task->pMemberNoun_40_ = 0;
	task->pVocationNoun_44_ = 0;
	task->pItemSingularText_48_ = 0;
	task->pItemPluralText_4c_ = 0;
#endif
}
