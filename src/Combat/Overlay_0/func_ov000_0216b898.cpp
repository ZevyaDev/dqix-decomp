#include <globaldefs.h>

extern "C" void AppendNewBACTCommand_ov000_02169bb4(int);

// USA: AppendBACTQueueResultDisplaysCommand_ov000_0216b898
extern "C" ARM int AppendBACTQueueResultDisplaysCommand_ov000_0216b898(void) {
	AppendNewBACTCommand_ov000_02169bb4(0x3e);
	return 1;
}
