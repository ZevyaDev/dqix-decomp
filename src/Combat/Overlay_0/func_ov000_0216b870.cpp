#include <globaldefs.h>

extern "C" void AppendNewBACTCommand_ov000_02169bb4(int);

// USA: AppendBACTPlaceCalledEnemiesCommand_ov000_0216b870
extern "C" ARM int AppendBACTPlaceCalledEnemiesCommand_ov000_0216b870(void) {
	AppendNewBACTCommand_ov000_02169bb4(0x3c);
	return 1;
}
