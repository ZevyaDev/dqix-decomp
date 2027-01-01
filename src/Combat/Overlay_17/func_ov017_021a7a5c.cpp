#include <globaldefs.h>

struct Struct_ov017_021a3ef0_20 { unsigned char unknown_0_; unsigned char isFinished_1_; };

extern "C" void ReleaseStarflightPromptTask_ov017_021a79f0(Struct_ov017_021a3ef0_20*);

// USA: EndStarflightPromptTask_ov017_021a7a5c
extern "C" ARM void EndStarflightPromptTask_ov017_021a7a5c(Struct_ov017_021a3ef0_20* task) {
	ReleaseStarflightPromptTask_ov017_021a79f0(task);
	task->isFinished_1_ = 1;
}
