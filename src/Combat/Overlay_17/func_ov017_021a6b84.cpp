#include <globaldefs.h>

struct Struct_ov017_021a3ef0_18 { unsigned char unknown_0_; unsigned char isFinished_1_; };

extern "C" void ReleaseArrivalEffectResources_ov017_021a6b30(Struct_ov017_021a3ef0_18*);

// USA: EndArrivalEffectTask_ov017_021a6b84
extern "C" ARM void EndArrivalEffectTask_ov017_021a6b84(Struct_ov017_021a3ef0_18* task) {
	ReleaseArrivalEffectResources_ov017_021a6b30(task);
	task->isFinished_1_ = 1;
}
