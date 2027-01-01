#include <globaldefs.h>

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void* value);
struct Struct_0209c3b4_2;
extern "C" void PlayMusic_0209c3b4(struct Struct_0209c3b4_2* manager, int musicIndex);
struct MusicManager_02109bf4_4;
extern "C" void StopMusic_0209c678(struct MusicManager_02109bf4_4* manager, int fadeDuration);
extern int gMusicManager_02109bf4;

// USA: RunPlayAndStopMusicScriptCommand_ov001_02163640
extern "C" ARM int RunPlayAndStopMusicScriptCommand_ov001_02163640(void* args, int argCount) {
	int musicIndex = -1;
	if (argCount == 2) {
		int var1 = GetScriptValueAsInt_ov017_021d60f4(args);
		musicIndex = GetScriptValueAsInt_ov017_021d60f4((char*)args + 8);
	} else if (argCount == 1) {
		musicIndex = GetScriptValueAsInt_ov017_021d60f4(args);
	}
	if (musicIndex < 0) {
		return 0;
	}
	PlayMusic_0209c3b4((struct Struct_0209c3b4_2*)&gMusicManager_02109bf4, musicIndex);
	StopMusic_0209c678((struct MusicManager_02109bf4_4*)&gMusicManager_02109bf4, 0);
	return 1;
}
