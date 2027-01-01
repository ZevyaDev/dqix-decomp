#include <globaldefs.h>

struct Struct_ov017_021a3ef0_16 { unsigned char unknown_0_; unsigned char isFinished_1_; };
extern "C" void ReleaseSafePassageTask_ov017_021c310c(Struct_ov017_021a3ef0_16* task);

// USA: EndSafePassageTask_ov017_021c30f8
extern "C" ARM void EndSafePassageTask_ov017_021c30f8(Struct_ov017_021a3ef0_16* task) {
	task->isFinished_1_ = 1;
	ReleaseSafePassageTask_ov017_021c310c(task);
}
