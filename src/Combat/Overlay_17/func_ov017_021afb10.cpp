#include <globaldefs.h>

// USA: SetAllJoinPlayerStatesApplied_ov017_021afb10
extern "C" ARM void SetAllJoinPlayerStatesApplied_ov017_021afb10(void* joinTask) {
	*(int*)((char*)joinTask + 0x28) = 1;
}
