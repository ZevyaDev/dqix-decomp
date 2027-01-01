#include <globaldefs.h>

extern "C" void AppendNewBACTCommand_ov000_02169bb4(int);

// USA: AppendBACTWaitForActorAnimationCommand_ov000_0216be58
extern "C" ARM int AppendBACTWaitForActorAnimationCommand_ov000_0216be58(void) {
	AppendNewBACTCommand_ov000_02169bb4(0x55);
	return 1;
}
