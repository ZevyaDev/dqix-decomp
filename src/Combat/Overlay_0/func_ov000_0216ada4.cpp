#include <globaldefs.h>

extern "C" void AppendNewBACTCommand_ov000_02169bb4(int opcode);

// USA: AppendBACTPopResourceLevelCommand_ov000_0216ada4
extern "C" ARM int AppendBACTPopResourceLevelCommand_ov000_0216ada4(void) {
    AppendNewBACTCommand_ov000_02169bb4(0x25);
    return 1;
}
