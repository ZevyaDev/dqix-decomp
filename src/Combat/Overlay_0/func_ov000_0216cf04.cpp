#include <globaldefs.h>

extern "C" void AppendNewBACTCommand_ov000_02169bb4(int opcode);

// USA: AppendBACTPlayAttackSoundCommand_ov000_0216cf04
extern "C" ARM int AppendBACTPlayAttackSoundCommand_ov000_0216cf04(void) {
    AppendNewBACTCommand_ov000_02169bb4(0x81);
    return 1;
}
