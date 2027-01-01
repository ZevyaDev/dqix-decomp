#include <globaldefs.h>

extern "C" void* AllocateSoundCommand_020d2404(int);
struct Struct_020d217c_2;
extern "C" int func_020d248c(Struct_020d217c_2*);

struct SoundCommand_020d217c {
    int unknown_0_;
    int commandId_4_;
    int unknown_8_;
    int unknown_c_;
    int unknown_10_;
    int unknown_14_;
};

// USA: QueueSoundCommand_020d217c
// Kept as extern "C" QueueSoundCommand_020d217c: 18 decompiled EnqueueEvent/PostEvent/SubmitCommand
// wrappers reference this symbol directly, so the raw name must be preserved.
extern "C" ARM int QueueSoundCommand_020d217c(int commandId, int param0, int param1, int param2, int param3) {
    struct SoundCommand_020d217c* command = (struct SoundCommand_020d217c*)AllocateSoundCommand_020d2404(1);
    if (command == NULL) return (int)command;
    command->commandId_4_ = commandId;
    command->unknown_8_ = param0;
    command->unknown_c_ = param1;
    command->unknown_10_ = param2;
    command->unknown_14_ = param3;
    return func_020d248c((Struct_020d217c_2*)command);
}
