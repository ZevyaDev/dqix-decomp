#include <globaldefs.h>

extern "C" void func_ov017_021a3b00(int arg0, char* arg1);

// USA: DrawQueuedBattleTransition_ov017_021a3af0
extern "C" ARM void DrawQueuedBattleTransition_ov017_021a3af0(int queue) {
	func_ov017_021a3b00(queue, *(char**)queue);
}
