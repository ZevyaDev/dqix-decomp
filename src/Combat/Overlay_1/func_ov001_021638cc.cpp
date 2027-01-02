#include <globaldefs.h>

union Struct_0203a914 { int unknown_0_; float unknown1_0_; };
struct Struct_ov001_021638cc { int unknown_0_; Struct_0203a914 unknown_4_; };

extern "C" int GetScriptValueAsInt_ov017_021d60f4(Struct_ov001_021638cc* value);
extern "C" void StopSoundEffect_0205ebb4(void* manager, void* handle, int fadeDuration);
extern "C" void ClearSoundHandle_020bc078(int* handle);

extern int gEventScriptSoundHandles_ov001_02165958[16];
extern int gSoundEffectManager_02108760;

// USA: RunStopSoundEffectScriptCommand_ov001_021638cc
extern "C" ARM int RunStopSoundEffectScriptCommand_ov001_021638cc(Struct_ov001_021638cc* args, int argCount) {
    int soundHandleIndex = GetScriptValueAsInt_ov017_021d60f4(args);
    if ((unsigned int)soundHandleIndex >= 0x10) {
        return 0;
    }
    int* soundHandle = &gEventScriptSoundHandles_ov001_02165958[soundHandleIndex];
    if (*soundHandle == 0) {
        return 0;
    }
    int fadeDuration = 0;
    if (argCount >= 2) {
        fadeDuration = GetScriptValueAsInt_ov017_021d60f4((Struct_ov001_021638cc*)((char*)args + 8));
    }
    StopSoundEffect_0205ebb4(&gSoundEffectManager_02108760, soundHandle, fadeDuration);
    ClearSoundHandle_020bc078(soundHandle);
    return 1;
}
