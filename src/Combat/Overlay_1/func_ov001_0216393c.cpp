#include <globaldefs.h>

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void*);

struct MusicManager_02109bf4_4;
extern "C" void StopMusic_0209c678(struct MusicManager_02109bf4_4* manager, int fadeDuration);

extern int gMusicManager_02109bf4;

// USA: RunStopMusicScriptCommand_ov001_0216393c
extern "C" ARM int RunStopMusicScriptCommand_ov001_0216393c(void* args, int argCount) {
    int fadeDuration = 0x1e;
    if (argCount > 0) fadeDuration = GetScriptValueAsInt_ov017_021d60f4(args);
    StopMusic_0209c678((struct MusicManager_02109bf4_4*)&gMusicManager_02109bf4, fadeDuration);
    return 1;
}
