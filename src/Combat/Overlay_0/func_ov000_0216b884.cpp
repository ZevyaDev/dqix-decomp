#include <globaldefs.h>

extern "C" void AppendNewBACTCommand_ov000_02169bb4(int);

// USA: AppendBACTResetResultDisplaySettingsCommand_ov000_0216b884
extern "C" ARM int AppendBACTResetResultDisplaySettingsCommand_ov000_0216b884(void) {
	AppendNewBACTCommand_ov000_02169bb4(0x3d);
	return 1;
}
