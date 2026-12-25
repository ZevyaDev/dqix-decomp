#include <globaldefs.h>

unsigned int DisableIRQInterrupts();
unsigned int SetIRQInterruptState(int mask);
extern "C" int GetAccessPointConnection_ov031_0220d60c(void);

// USA: SetFoundAccessPointListLocked_ov031_0220eb88
extern "C" ARM int SetFoundAccessPointListLocked_ov031_0220eb88(int isLocked) {
    unsigned int priorState = DisableIRQInterrupts();
    int connection = GetAccessPointConnection_ov031_0220d60c();
    if (connection == 0) {
        SetIRQInterruptState(priorState);
        return 0;
    }
    unsigned char lockByte = *(unsigned char*)(connection + 0x2000 + 0x26a);
    int isAlreadyLocked;
    if (isLocked) {
        isAlreadyLocked = (lockByte != 0);
        *(unsigned char*)(connection + 0x2000 + 0x26a) = 1;
    } else {
        isAlreadyLocked = (lockByte != 0);
        *(unsigned char*)(connection + 0x2000 + 0x26a) = 0;
    }
    SetIRQInterruptState(priorState);
    return isAlreadyLocked;
}
