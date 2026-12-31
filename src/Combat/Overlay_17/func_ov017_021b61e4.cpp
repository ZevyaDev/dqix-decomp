#include <globaldefs.h>

struct QueueNode_0204693c;
extern "C" void ResetQueueNode_0204693c(QueueNode_0204693c* node);

struct Struct_02046e08;
extern "C" void ResetBattleTransitionEffect_02046e08(struct Struct_02046e08* transitionEffect);

struct Struct_ov017_021b61e4 {
	unsigned char type_0_;
	unsigned char unknown_1_[0xfb];
	unsigned char step_fc_;
	unsigned char delayFrames_fd_;
	unsigned short scriptedBattleId_fe_;
	unsigned short loadTaskId_100_;
};

// USA: ResetBattleTransitionTask_ov017_021b61e4
extern "C" ARM void ResetBattleTransitionTask_ov017_021b61e4(struct Struct_ov017_021b61e4* task) {
	ResetQueueNode_0204693c((QueueNode_0204693c*)task);
	task->type_0_ = 0x16;
	ResetBattleTransitionEffect_02046e08((struct Struct_02046e08*)((char*)task + 0xc));
	task->step_fc_ = 0;
	task->scriptedBattleId_fe_ = 0;
	task->loadTaskId_100_ = 0;
	task->delayFrames_fd_ = 0;
}
