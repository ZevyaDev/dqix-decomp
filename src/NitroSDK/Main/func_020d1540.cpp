#include <globaldefs.h>

int ReleaseGBABus(unsigned short owner);
typedef int (*Type_020d1540)(int);
unsigned int SetIRQInterruptState(int);

struct Struct_020d135c_3 {
    int ownerBit_0_;
    unsigned int priorState_4_;
};

// USA: ReleaseGBABusAndRestoreInterrupts_020d1540
extern "C" ARM unsigned int ReleaseGBABusAndRestoreInterrupts_020d1540(int owner, struct Struct_020d135c_3* lockState) {
    if (lockState->ownerBit_0_ == 0) ((Type_020d1540)&ReleaseGBABus)(owner);
    return SetIRQInterruptState(lockState->priorState_4_);
}
