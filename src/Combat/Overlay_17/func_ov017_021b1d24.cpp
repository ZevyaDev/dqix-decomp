#include <globaldefs.h>

struct Struct_ov017_021a3ef0_3 { unsigned char unknown_0_; unsigned char isFinished_1_; };

extern "C" void FreeKrakPotTaskMemory_ov017_021b14ec(Struct_ov017_021a3ef0_3*);

// USA: EndKrakPotTask_ov017_021b1d24
extern "C" ARM void EndKrakPotTask_ov017_021b1d24(Struct_ov017_021a3ef0_3* task) {
	FreeKrakPotTaskMemory_ov017_021b14ec(task);
	task->isFinished_1_ = 1;
}
