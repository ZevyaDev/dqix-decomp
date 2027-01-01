#include <globaldefs.h>

extern "C" void DrawUnfinishedBattleTransition_ov017_021a3b00(int queue, char* task);

// USA: DrawQueuedBattleTransition_ov017_021a3af0
extern "C" ARM void DrawQueuedBattleTransition_ov017_021a3af0(int queue) {
	DrawUnfinishedBattleTransition_ov017_021a3b00(queue, *(char**)queue);
}
