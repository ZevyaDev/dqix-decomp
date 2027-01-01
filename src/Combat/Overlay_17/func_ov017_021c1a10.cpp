#include <globaldefs.h>

struct Struct_ov017_021a3ef0_15 { unsigned char unknown_0_; unsigned char isFinished_1_; };
extern "C" void FreeProfileSettingsTaskMemory_ov017_021c1a24(Struct_ov017_021a3ef0_15* task);

// USA: EndProfileSettingsTask_ov017_021c1a10
extern "C" ARM void EndProfileSettingsTask_ov017_021c1a10(Struct_ov017_021a3ef0_15* task) {
	task->isFinished_1_ = 1;
	FreeProfileSettingsTaskMemory_ov017_021c1a24(task);
}
