#include <globaldefs.h>

extern "C" void RunBrightnessScriptCommand_ov001_0215b074(int command, int args, int argCount);

// USA: RunSetAndLockBrightnessScriptCommand_ov001_0215b5f8
extern "C" ARM int RunSetAndLockBrightnessScriptCommand_ov001_0215b5f8(int args, int argCount) {
    RunBrightnessScriptCommand_ov001_0215b074(7, args, argCount);
    return 1;
}
