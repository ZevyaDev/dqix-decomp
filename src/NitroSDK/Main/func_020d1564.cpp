#include <globaldefs.h>

extern "C" void WaitByLoop(int);
int SendCommandToArm7(int, int, bool);

// USA: SendGBASlotCommandToArm7_020d1564
extern "C" ARM void SendGBASlotCommandToArm7_020d1564(int argument) {
    if (SendCommandToArm7(0xd, argument, 0) != 0) {
        do {
            WaitByLoop(1);
        } while (SendCommandToArm7(0xd, argument, 0) != 0);
    }
}
