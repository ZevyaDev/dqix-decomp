#include <globaldefs.h>

struct Struct_ov017_021a3ef0_19 { unsigned char unknown_0_; unsigned char isFinished_1_; };

#if defined(jpn)
#define func_ov017_021a7280 func_ov017_021a7c28
#endif
extern "C" void func_ov017_021a7280(Struct_ov017_021a3ef0_19*);

// USA: EndStarflightBoardingTask_ov017_021a72dc
extern "C" ARM void EndStarflightBoardingTask_ov017_021a72dc(Struct_ov017_021a3ef0_19* task) {
	func_ov017_021a7280(task);
	task->isFinished_1_ = 1;
}
