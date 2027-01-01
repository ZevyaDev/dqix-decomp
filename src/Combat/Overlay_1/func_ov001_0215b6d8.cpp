#include <globaldefs.h>

extern "C" void RunBrightnessScriptCommand_ov001_0215b074(int command, int args, int argCount);

// USA: RunUnlockAndSetSubBrightnessScriptCommand_ov001_0215b6d8
extern "C" ARM int RunUnlockAndSetSubBrightnessScriptCommand_ov001_0215b6d8(int args, int argCount) {
	RunBrightnessScriptCommand_ov001_0215b074(15, args, argCount);
	return 1;
}
