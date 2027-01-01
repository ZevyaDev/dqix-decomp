#include <globaldefs.h>

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void* value);
extern "C" void StopSoundEffect_0205eabc(void* manager, void* handle, int fadeDuration);
extern "C" void ClearSoundHandle_020bc078(int* handle);
extern int gEventScriptSoundHandles_ov001_02165958[16];
extern int gSoundEffectManager_02108760;

// USA: RunStopSoundEffectScriptCommand_ov001_021635d0
extern "C" ARM int RunStopSoundEffectScriptCommand_ov001_021635d0(void* args, int argCount) {
	unsigned int soundHandleIndex = (unsigned int)GetScriptValueAsInt_ov017_021d60f4(args);
	if (soundHandleIndex >= 16) {
		return 0;
	}
	int* soundHandle = &gEventScriptSoundHandles_ov001_02165958[soundHandleIndex];
	if (*soundHandle == 0) {
		return 0;
	}
	int fadeDuration = 0;
	if (argCount >= 2) {
		fadeDuration = GetScriptValueAsInt_ov017_021d60f4((char*)args + 8);
	}
	StopSoundEffect_0205eabc(&gSoundEffectManager_02108760, soundHandle, fadeDuration);
	ClearSoundHandle_020bc078(soundHandle);
	return 1;
}
