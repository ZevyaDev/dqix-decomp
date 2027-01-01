#include <globaldefs.h>

struct Struct_ov017_021a3ef0_8 { unsigned char unknown_0_; unsigned char isFinished_1_; };

extern "C" void FreeCallToArmsTaskMemory_ov017_021c0160(Struct_ov017_021a3ef0_8*);

// USA: EndCallToArmsTask_ov017_021c031c
extern "C" ARM void EndCallToArmsTask_ov017_021c031c(Struct_ov017_021a3ef0_8* task) {
	FreeCallToArmsTaskMemory_ov017_021c0160(task);
	task->isFinished_1_ = 1;
}
