#include <globaldefs.h>

extern "C" void AppendNewBACTCommand_ov000_02169bb4(int);

// USA: AppendBACTGatherEnemiesCommand_ov000_0216c3ec
extern "C" ARM int AppendBACTGatherEnemiesCommand_ov000_0216c3ec(void) {
	AppendNewBACTCommand_ov000_02169bb4(0x62);
	return 1;
}
