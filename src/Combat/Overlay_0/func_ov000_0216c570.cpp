#include <globaldefs.h>

extern "C" void AppendNewBACTCommand_ov000_02169bb4(int opcode);

// USA: AppendBACTApplyActorResultsCommand_ov000_0216c570
extern "C" ARM int AppendBACTApplyActorResultsCommand_ov000_0216c570(void) {
    AppendNewBACTCommand_ov000_02169bb4(0x69);
    return 1;
}
