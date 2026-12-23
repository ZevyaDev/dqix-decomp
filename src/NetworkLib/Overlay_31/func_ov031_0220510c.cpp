#include <globaldefs.h>

extern int gFreeSocketCommands_ov031_0224e204;

extern "C" {
    int DequeueValue_020c7ea0(void*, int*, int);
}

// USA: func_ov031_0220510c
extern "C" ARM void* func_ov031_0220510c(int arg0) {
    int var0;
    if (DequeueValue_020c7ea0(&gFreeSocketCommands_ov031_0224e204, &var0, arg0) != 0) {
        return (void*)var0;
    }
    return NULL;
}
