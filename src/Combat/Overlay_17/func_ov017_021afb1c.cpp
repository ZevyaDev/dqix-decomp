#include <globaldefs.h>

// USA: SetJoinMemberDetailsSent_ov017_021afb1c
extern "C" ARM void SetJoinMemberDetailsSent_ov017_021afb1c(void* joinTask) {
	*(int*)((char*)joinTask + 0x30) = 1;
}
