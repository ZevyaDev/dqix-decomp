#include <globaldefs.h>

struct Struct_ov017_021a3ef0_2 { unsigned char unknown_0_; unsigned char isFinished_1_; };

extern "C" void ReleaseStarflightStopMenuTask_ov017_021a92a0(Struct_ov017_021a3ef0_2*);

// USA: EndStarflightStopMenuTask_ov017_021a9314
extern "C" ARM void EndStarflightStopMenuTask_ov017_021a9314(Struct_ov017_021a3ef0_2* task) {
	ReleaseStarflightStopMenuTask_ov017_021a92a0(task);
	task->isFinished_1_ = 1;
}
