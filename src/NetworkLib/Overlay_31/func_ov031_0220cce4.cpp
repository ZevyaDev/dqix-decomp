#include <globaldefs.h>

unsigned int DisableIRQInterrupts(void);
unsigned int SetIRQInterruptState(int state);
extern "C" int func_020d4f3c(int arg0);
extern "C" void SetAccessPointConnectionState_ov031_0220da1c(int state);
extern "C" void func_ov031_0220dc40(void);
extern int gAccessPointConnection_ov031_0224e53c;

// USA: StopAccessPointWireless_ov031_0220cce4
extern "C" ARM int StopAccessPointWireless_ov031_0220cce4(void) {
    unsigned int priorState = DisableIRQInterrupts();
    if (gAccessPointConnection_ov031_0224e53c == 0) {
        SetIRQInterruptState(priorState);
        return 1;
    }
    int state = *(int*)((char*)gAccessPointConnection_ov031_0224e53c + 0x2260);
    if (state == 1) goto L_ret0;
    if (state == 3) goto L_slot;
    if (state != 4) goto L_default;
    SetIRQInterruptState(priorState);
    return 2;

L_ret0:
    SetIRQInterruptState(priorState);
    return 0;

L_default:
    SetIRQInterruptState(priorState);
    return 1;

L_slot: {
    int commandResult = func_020d4f3c((int)func_ov031_0220dc40);
    switch (commandResult) {
    case 2:
        SetAccessPointConnectionState_ov031_0220da1c(4);
        *(unsigned short*)((char*)gAccessPointConnection_ov031_0224e53c + 0x2280) = 2;
        break;
    case 8:
        SetIRQInterruptState(priorState);
        return 4;
    case 3:
    default:
        SetAccessPointConnectionState_ov031_0220da1c(0xb);
        SetIRQInterruptState(priorState);
        return 7;
    }
    SetIRQInterruptState(priorState);
    return 3;
}
}
