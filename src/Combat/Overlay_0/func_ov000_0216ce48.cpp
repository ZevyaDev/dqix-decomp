#include <globaldefs.h>

extern "C" void AppendNewBACTCommand_ov000_02169bb4(int opcode);

// USA: AppendBACTSkipResultWaitCommand_ov000_0216ce48
extern "C" ARM int AppendBACTSkipResultWaitCommand_ov000_0216ce48(void) {
    AppendNewBACTCommand_ov000_02169bb4(0x7E);
    return 1;
}
