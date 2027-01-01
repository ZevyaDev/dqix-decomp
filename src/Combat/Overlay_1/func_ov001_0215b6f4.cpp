#include <globaldefs.h>

extern "C" void RunBrightnessScriptCommand_ov001_0215b074(int command, int args, int argCount);

// USA: RunUnlockAndResetMainBrightnessScriptCommand_ov001_0215b6f4
extern "C" ARM int RunUnlockAndResetMainBrightnessScriptCommand_ov001_0215b6f4(int args, int argCount) {
	RunBrightnessScriptCommand_ov001_0215b074(0x10, args, argCount);
	return 1;
}
