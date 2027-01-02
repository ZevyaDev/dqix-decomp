#include <globaldefs.h>
extern "C" void WaitForSoundCommandBatch_020d2680(unsigned int);

extern "C" int func_020d26ec(void);

extern "C" void func_020bd02c(void);
extern "C" void func_020d1f0c(int arg0, int arg1, int arg2, int arg3);
extern "C" void SendSoundCommands_020d24c4(int flags);

// USA: FlushSoundCommandsForSleep_020bbdd8
extern "C" ARM void FlushSoundCommandsForSleep_020bbdd8(void) {
    func_020bd02c();
    func_020d1f0c(0, 0, 0, 0);
    int batchNumber = func_020d26ec();
    SendSoundCommands_020d24c4(1);
    WaitForSoundCommandBatch_020d2680((unsigned int)(batchNumber));
}
