#include <globaldefs.h>

extern "C" void EnqueueValue_020c7e0c(void *queue, int value, int flags);
extern int gFreeSocketCommands_ov031_0224e204;

// USA: FreeSocketCommand_ov031_02205174
extern "C" ARM void FreeSocketCommand_ov031_02205174(int command) {
    if (command == 0) {
        return;
    }
    EnqueueValue_020c7e0c(&gFreeSocketCommands_ov031_0224e204, command, 0);
}
