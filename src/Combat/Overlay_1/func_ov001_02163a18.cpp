#include <globaldefs.h>

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void);
extern int gEventScriptSoundHandles_ov001_02165958;
extern int gSoundEffectManager_02108760;
extern "C" void StopSoundEffect_0205eb48(void* manager, void* handle, int fadeDuration);

// USA: RunStopSoundEffectWithoutFadeScriptCommand_ov001_02163a18
extern "C" ARM int RunStopSoundEffectWithoutFadeScriptCommand_ov001_02163a18(void) {
    int soundHandleIndex = GetScriptValueAsInt_ov017_021d60f4();
    if (soundHandleIndex < 0 || soundHandleIndex >= 0x10) return 0;
    StopSoundEffect_0205eb48(&gSoundEffectManager_02108760, (&gEventScriptSoundHandles_ov001_02165958) + soundHandleIndex, 0);
    return 1;
}
