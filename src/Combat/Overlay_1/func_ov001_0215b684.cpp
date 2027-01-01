#include <globaldefs.h>

extern "C" void RunBrightnessScriptCommand_ov001_0215b074(int command, int args, int argCount);

// USA: RunUnlockAndResetBrightnessScriptCommand_ov001_0215b684
extern "C" ARM int RunUnlockAndResetBrightnessScriptCommand_ov001_0215b684(int args, int argCount) {
	RunBrightnessScriptCommand_ov001_0215b074(12, args, argCount);
	return 1;
}
