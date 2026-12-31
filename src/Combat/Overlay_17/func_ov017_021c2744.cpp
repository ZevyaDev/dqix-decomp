#include <globaldefs.h>

struct QueueNode_0204693c;
extern "C" void ResetQueueNode_0204693c(QueueNode_0204693c* node);

struct Struct_ov017_021adcb0 {
	unsigned char type_0_;
	unsigned char unknown_1_[7];
	unsigned short waitTime_8_;
	unsigned char unknown_a_[2];
	int monsterObjectIndex_c_;
	unsigned char step_10_;
	unsigned char isWhistleSkipped_11_;
	unsigned short spawnedFieldMonsterId_12_;
	int partyMemberIndex_14_;
	int monsterId_18_;
};

// USA: ResetMonsterSummonTask_ov017_021c2744
extern "C" ARM void ResetMonsterSummonTask_ov017_021c2744(Struct_ov017_021adcb0* task) {
	ResetQueueNode_0204693c((QueueNode_0204693c*)task);
	task->type_0_ = 0x45;
	task->step_10_ = 0;
	task->waitTime_8_ = 0x7d0;
	task->isWhistleSkipped_11_ = 0;
	task->partyMemberIndex_14_ = 0;
	task->monsterId_18_ = -1;
	task->spawnedFieldMonsterId_12_ = 0;
	task->monsterObjectIndex_c_ = 0;
}
