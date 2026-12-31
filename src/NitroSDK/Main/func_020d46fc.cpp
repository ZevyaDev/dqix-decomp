#include <globaldefs.h>

unsigned int DisableIRQInterrupts();
unsigned int SetIRQInterruptState(int mask);

extern char gWirelessIPC_021142e0;

struct Struct_020d46fc { unsigned char unknown_0_[0x14c]; int connectedMask_14c_; };

// USA: GetWirelessConnectedMask_020d46fc
extern "C" ARM unsigned short GetWirelessConnectedMask_020d46fc(void) {
    unsigned int priorState = DisableIRQInterrupts();
    struct Struct_020d46fc* wirelessDriver = *(struct Struct_020d46fc**)(&gWirelessIPC_021142e0 + 4);
    int connectedMask = wirelessDriver ? wirelessDriver->connectedMask_14c_ : 0;
    SetIRQInterruptState(priorState);
    return (unsigned short)connectedMask;
}
