#include <globaldefs.h>

extern "C" int IsSoundCommandBatchDone_020d2718(unsigned int batchNumber);
extern "C" int func_020d22f4(int);
extern "C" void SignalSoundCommandsToArm7_020d2880(void);

// USA: func_020d2680
extern "C" ARM void func_020d2680(unsigned int arg0) {
    if (IsSoundCommandBatchDone_020d2718(arg0)) return;
    while (func_020d22f4(0) != 0) {
    }
    if (IsSoundCommandBatchDone_020d2718(arg0)) return;
    SignalSoundCommandsToArm7_020d2880();
    if (IsSoundCommandBatchDone_020d2718(arg0)) return;
    do {
        func_020d22f4(1);
    } while (!IsSoundCommandBatchDone_020d2718(arg0));
}
