#include <globaldefs.h>

extern "C" void EnqueueValue_020c7e0c(void *queue, int value, int flags);
extern int gFreeSocketCommands_ov031_0224e204;

// USA: func_ov031_02205174
extern "C" ARM void func_ov031_02205174(int arg0) {
    if (arg0 == 0) {
        return;
    }
    EnqueueValue_020c7e0c(&gFreeSocketCommands_ov031_0224e204, arg0, 0);
}
