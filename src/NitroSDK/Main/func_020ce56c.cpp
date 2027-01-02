#include <globaldefs.h>

extern "C" void StorePowerCommandResult_020ce234();
extern "C" int func_020ce4e8(int arg0, int arg1, int arg2, void* arg3, int* arg4);
extern void (*gArm7CommandWaitProc_020f2298)();

// USA: SendPowerCommandAndWait_020ce56c
extern "C" ARM int SendPowerCommandAndWait_020ce56c(int commandId, int parameter, int outResult) {
    int result;
    int error = func_020ce4e8(commandId, parameter, outResult, (void*)StorePowerCommandResult_020ce234, &result);
    if (error != 0) {
        return error;
    }
    gArm7CommandWaitProc_020f2298();
    return result;
}
