#include <globaldefs.h>

struct Struct_ov017_0219558c { unsigned char unknown_0_[0xa]; unsigned char remainingPlayerMask_a_; };

// USA: ClearLeaveTaskRemainingPlayer_ov017_021b1454
extern "C" ARM void ClearLeaveTaskRemainingPlayer_ov017_021b1454(Struct_ov017_0219558c* leaveTask, int playerIndex) {
	leaveTask->remainingPlayerMask_a_ &= ~(1 << playerIndex);
}
