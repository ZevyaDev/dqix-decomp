#include <globaldefs.h>

struct Struct_ov017_021a3ef0_7 { unsigned char unknown_0_; unsigned char isFinished_1_; };

extern "C" void FreeGrottoPopupTaskMemory_ov017_021bef84(Struct_ov017_021a3ef0_7*);

// USA: EndGrottoPopupTask_ov017_021befcc
extern "C" ARM void EndGrottoPopupTask_ov017_021befcc(Struct_ov017_021a3ef0_7* task) {
	FreeGrottoPopupTaskMemory_ov017_021bef84(task);
	task->isFinished_1_ = 1;
}
