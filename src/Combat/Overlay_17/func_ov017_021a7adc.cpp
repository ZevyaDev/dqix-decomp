#include <globaldefs.h>

struct QueueNode_0204693c;
extern "C" void ResetQueueNode_0204693c(QueueNode_0204693c* node);

// USA: ResetBattleRequestTask_ov017_021a7adc
extern "C" ARM void ResetBattleRequestTask_ov017_021a7adc(char* task) {
	ResetQueueNode_0204693c((QueueNode_0204693c*)task);
	task[0] = 0x40;
	*(int*)(task+8) = 0;
	task[0xc] = 1;
	task[0xd] = 0;
	*(short*)(task+0xe) = 0;
	*(short*)(task+0x10) = 0;
	*(int*)(task+0x14) = -1;
	task[0x18] = 0;
	task[0x19] = 0;
	task[0x1a] = 0;
	*(short*)(task+0x1c) = -1;
	task[0x1b] = 0;
	*(int*)(task+0x20) = 0;
	task[0x1e] = 2;
}
