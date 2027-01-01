#include <globaldefs.h>

extern int gFreeSocketCommands_ov031_0224e204;

extern "C" {
    int DequeueValue_020c7ea0(void*, int*, int);
}

// USA: PopFreeSocketCommand_ov031_0220510c
extern "C" ARM void* PopFreeSocketCommand_ov031_0220510c(int flags) {
    int command;
    if (DequeueValue_020c7ea0(&gFreeSocketCommands_ov031_0224e204, &command, flags) != 0) {
        return (void*)command;
    }
    return NULL;
}
