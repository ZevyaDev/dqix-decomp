#include <globaldefs.h>

extern "C" void AppendNewBACTCommand_ov000_02169bb4(int opcode);

// USA: AppendBACTPushResourceLevelCommand_ov000_0216ad90
extern "C" ARM int AppendBACTPushResourceLevelCommand_ov000_0216ad90(void) {
    AppendNewBACTCommand_ov000_02169bb4(0x24);
    return 1;
}
