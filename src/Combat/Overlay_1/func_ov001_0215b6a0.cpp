#include <globaldefs.h>

extern "C" void RunBrightnessScriptCommand_ov001_0215b074(int command, int args, int argCount);

// USA: RunUnlockAndSetBrightnessScriptCommand_ov001_0215b6a0
extern "C" ARM int RunUnlockAndSetBrightnessScriptCommand_ov001_0215b6a0(int args, int argCount) {
	RunBrightnessScriptCommand_ov001_0215b074(13, args, argCount);
	return 1;
}
