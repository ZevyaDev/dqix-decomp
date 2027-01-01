#include <globaldefs.h>

extern "C" int func_020d28f0(void);
struct Struct_020d2404;
extern "C" struct Struct_020d2404* func_020d28a8(void);
extern "C" int func_020d27e0(void);
extern "C" int ReclaimFinishedSoundCommandBatch_020d22f4(int);
extern "C" void SendSoundCommands_020d24c4(int);
extern "C" void SignalSoundCommandsToArm7_020d2880(void);

// USA: AllocateSoundCommand_020d2404
extern "C" ARM int AllocateSoundCommand_020d2404(int arg0) {
    struct Struct_020d2404* command;
    if (func_020d28f0() == 0) return 0;
    command = func_020d28a8();
    if (command != 0) return (int)command;
    if (!(arg0 & 1)) return 0;
    if (func_020d27e0() > 0) {
        while (ReclaimFinishedSoundCommandBatch_020d22f4(0) != 0) {
        }
        command = func_020d28a8();
        if (command != 0) return (int)command;
    } else {
        SendSoundCommands_020d24c4(1);
    }
    SignalSoundCommandsToArm7_020d2880();
    do {
        ReclaimFinishedSoundCommandBatch_020d22f4(1);
        command = func_020d28a8();
    } while (command == 0);
    return (int)command;
}
