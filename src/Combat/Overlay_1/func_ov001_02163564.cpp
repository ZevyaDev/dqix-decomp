#include <globaldefs.h>

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void* value);
extern "C" void SetScriptRefInt_ov017_021d6134(void* value, int number);
extern "C" int* FindFreeEventScriptSoundHandle_ov001_0215a818(int* soundHandleIndex);
extern "C" void PlayExtraSoundEffect_0205eb90(void* manager, int soundEffectIndex, int handle);
struct SoundEffectManager_02108760;
extern "C" void PlaySoundEffect_0205eaa0(struct SoundEffectManager_02108760* manager, int soundEffectIndex, int handle);
extern int gSoundEffectManager_02108760;

// USA: RunPlaySoundEffectScriptCommand_ov001_02163564
extern "C" ARM int RunPlaySoundEffectScriptCommand_ov001_02163564(void* args, int argCount) {
	int soundEffectIndex = GetScriptValueAsInt_ov017_021d60f4(args);
	int soundHandleIndex;
	if (argCount >= 2) {
		int* soundHandle = FindFreeEventScriptSoundHandle_ov001_0215a818(&soundHandleIndex);
		if (soundHandle != NULL) {
			PlayExtraSoundEffect_0205eb90(&gSoundEffectManager_02108760, soundEffectIndex, (int)soundHandle);
		}
		SetScriptRefInt_ov017_021d6134((char*)args + 8, soundHandleIndex);
	} else {
		PlaySoundEffect_0205eaa0((struct SoundEffectManager_02108760*)&gSoundEffectManager_02108760, soundEffectIndex, 0);
	}
	return 1;
}
