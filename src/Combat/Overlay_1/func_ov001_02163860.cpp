#include <globaldefs.h>

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void* value);
extern "C" void SetScriptRefInt_ov017_021d6134(void* value, int number);
extern "C" int* FindFreeEventScriptSoundHandle_ov001_0215a818(int* soundHandleIndex);
extern "C" void PlayExtraSoundEffect_0205eb90(void* manager, int soundEffectIndex, int handle);
extern int gSoundEffectManager_02108760;

// USA: RunPlayExtraSoundEffectScriptCommand_ov001_02163860
extern "C" ARM int RunPlayExtraSoundEffectScriptCommand_ov001_02163860(void* args, int argCount) {
    int soundEffectIndex = GetScriptValueAsInt_ov017_021d60f4(args);
    if (argCount >= 2) {
        int soundHandleIndex;
        int* soundHandle = FindFreeEventScriptSoundHandle_ov001_0215a818(&soundHandleIndex);
        if (soundHandle != NULL) {
            PlayExtraSoundEffect_0205eb90(&gSoundEffectManager_02108760, soundEffectIndex, (int)soundHandle);
        }
        SetScriptRefInt_ov017_021d6134((char*)args + 8, soundHandleIndex);
    } else {
        PlayExtraSoundEffect_0205eb90(&gSoundEffectManager_02108760, soundEffectIndex, 0);
    }
    return 1;
}
