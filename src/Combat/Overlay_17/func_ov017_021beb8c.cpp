#include <globaldefs.h>

struct Struct_ov017_021a3ef0_6 { unsigned char unknown_0_; unsigned char isFinished_1_; };

extern "C" void ReleaseGuestGrottoExitTask_ov017_021beb48(Struct_ov017_021a3ef0_6*);

// USA: EndGuestGrottoExitTask_ov017_021beb8c
extern "C" ARM void EndGuestGrottoExitTask_ov017_021beb8c(Struct_ov017_021a3ef0_6* task) {
	ReleaseGuestGrottoExitTask_ov017_021beb48(task);
	task->isFinished_1_ = 1;
}
