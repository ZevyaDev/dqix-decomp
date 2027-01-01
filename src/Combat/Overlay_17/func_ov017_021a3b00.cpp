#include <globaldefs.h>

extern "C" void DrawBattleTransitionTask_ov017_021b65bc(char* task);

// USA: DrawUnfinishedBattleTransition_ov017_021a3b00
extern "C" ARM void DrawUnfinishedBattleTransition_ov017_021a3b00(int queue, char* task) {
	if (task == NULL) return;
	if ((unsigned char)task[1] != 0) goto ret1;
	if ((signed char)task[0] != 0x16) goto ret2;
	DrawBattleTransitionTask_ov017_021b65bc(task);
	return;
ret1:
	return;
ret2:
	return;
}
