#include <globaldefs.h>

struct Struct_02108760_4;
extern "C" void RestoreBaseSetSoundHeapState_0205eb08(struct Struct_02108760_4* manager);

extern struct Struct_02108760_4 gSoundEffectManager_02108760;

// USA: RunRestoreBaseSetSoundHeapStateScriptCommand_ov001_02163994
extern "C" ARM int RunRestoreBaseSetSoundHeapStateScriptCommand_ov001_02163994(void) {
    RestoreBaseSetSoundHeapState_0205eb08(&gSoundEffectManager_02108760);
    return 1;
}
