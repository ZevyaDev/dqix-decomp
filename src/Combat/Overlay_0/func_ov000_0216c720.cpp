#include <globaldefs.h>

extern "C" void AppendNewBACTCommand_ov000_02169bb4(int opcode);

// USA: AppendBACTSetActorSuperHighTensionLookCommand_ov000_0216c720
extern "C" ARM int AppendBACTSetActorSuperHighTensionLookCommand_ov000_0216c720(void) {
    AppendNewBACTCommand_ov000_02169bb4(0x6F);
    return 1;
}
