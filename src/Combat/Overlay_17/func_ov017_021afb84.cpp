#include <globaldefs.h>

// USA: SetJoinHostFinishState_ov017_021afb84
extern "C" ARM void SetJoinHostFinishState_ov017_021afb84(void* joinTask, int hostFinishState) {
	((char*)joinTask)[0x2c] = hostFinishState;
}
