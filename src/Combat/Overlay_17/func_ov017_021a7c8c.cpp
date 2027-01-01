#include <globaldefs.h>

// USA: GetBattleRequestFromTask_ov017_021a7c8c
extern "C" ARM void *GetBattleRequestFromTask_ov017_021a7c8c(void *task) {
	return (char*)task + 0xc;
}
