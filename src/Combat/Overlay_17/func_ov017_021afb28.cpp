#include <globaldefs.h>

// USA: SetJoinHostStartedFinish_ov017_021afb28
extern "C" ARM void SetJoinHostStartedFinish_ov017_021afb28(void* joinTask) {
	*(int*)((char*)joinTask + 0x34) = 1;
}
