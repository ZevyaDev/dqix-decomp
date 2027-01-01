#include <globaldefs.h>

struct Struct_ov017_021a3ef0_4 { unsigned char unknown_0_; unsigned char isFinished_1_; };

extern "C" void FreeShopTaskMemory_ov017_021b2c88(Struct_ov017_021a3ef0_4*);

// USA: EndShopTask_ov017_021b2f4c
extern "C" ARM void EndShopTask_ov017_021b2f4c(Struct_ov017_021a3ef0_4* task) {
	FreeShopTaskMemory_ov017_021b2c88(task);
	task->isFinished_1_ = 1;
}
