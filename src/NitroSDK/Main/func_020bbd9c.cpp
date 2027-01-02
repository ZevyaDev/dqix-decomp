#include <globaldefs.h>

extern "C" int ReclaimFinishedSoundCommandBatch_020d22f4(int flags);
extern "C" void UpdateActiveSoundSlots_020bc2f0(void);
extern "C" void func_020bed10(void);
extern "C" void SendSoundCommands_020d24c4(int flags);
extern "C" void func_020bceb4(void);

// USA: UpdateSound_020bbd9c
extern "C" ARM void UpdateSound_020bbd9c(void) {
    while (ReclaimFinishedSoundCommandBatch_020d22f4(0) != 0) {
    }
    UpdateActiveSoundSlots_020bc2f0();
    func_020bceb4();
    func_020bed10();
    SendSoundCommands_020d24c4(0);
}
