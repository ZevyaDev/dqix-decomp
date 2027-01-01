#include <globaldefs.h>

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void* value);
extern "C" void LoadExtraSoundSet_0205eb54(void* manager, int soundSetToLoad, int soundSet);
extern char gSoundEffectManager_02108760;

// USA: RunLoadExtraSoundSetScriptCommand_ov001_021637ec
extern "C" ARM int RunLoadExtraSoundSetScriptCommand_ov001_021637ec(void* args, int argCount) {
    if (argCount == 2) {
        int soundSetToLoad = GetScriptValueAsInt_ov017_021d60f4(args);
        int soundSet = GetScriptValueAsInt_ov017_021d60f4((char*)args + 8);
        LoadExtraSoundSet_0205eb54(&gSoundEffectManager_02108760, soundSetToLoad, soundSet);
    } else if (argCount == 1) {
        int soundSetToLoad = GetScriptValueAsInt_ov017_021d60f4(args);
        LoadExtraSoundSet_0205eb54(&gSoundEffectManager_02108760, soundSetToLoad, soundSetToLoad);
    }
    return 1;
}
