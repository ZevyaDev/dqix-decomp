#include <globaldefs.h>

extern "C" int RunOneShotHandler_02003ddc(int handlerNumber);
extern "C" void ExitProgram_0200159c(int exitCode);

extern char gExitState_020f2e60[];

// USA: func_02001578
extern "C" ARM void func_02001578(void) {
    RunOneShotHandler_02003ddc(1);
    *(int*)(gExitState_020f2e60 + 0xc) = 1;
    ExitProgram_0200159c(1);
}
