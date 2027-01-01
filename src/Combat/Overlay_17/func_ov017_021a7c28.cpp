#include <globaldefs.h>


// USA: CopyBattleRequestToTask_ov017_021a7c28
extern "C" ARM void CopyBattleRequestToTask_ov017_021a7c28(unsigned char* task, unsigned char* battleRequest) {
	task[0xc] = battleRequest[0];
	task[0xd] = battleRequest[1];
	*(unsigned short*)(task+0xe) = *(unsigned short*)(battleRequest+2);
	*(unsigned short*)(task+0x10) = *(unsigned short*)(battleRequest+4);
	*(int*)(task+0x14) = *(int*)(battleRequest+8);
	task[0x18] = battleRequest[0xc];
	task[0x19] = battleRequest[0xd];
	task[0x1a] = battleRequest[0xe];
	task[0x1b] = battleRequest[0xf];
	*(short*)(task+0x1c) = *(short*)(battleRequest+0x10);
	task[0x1e] = battleRequest[0x12];
	*(int*)(task+0x20) = *(int*)(battleRequest+0x14);
}
