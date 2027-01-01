#include <globaldefs.h>

extern int gMusicArchivePath_020f1730;
extern int gMusicSoundHeapBuffer_ov032_02200180;

extern "C" int OpenSoundManagerArchive_0203a974(void*, void*, void*, int, int);

// USA: func_0209c2b8
extern "C" ARM int func_0209c2b8(void* arg0) {
    return OpenSoundManagerArchive_0203a974(arg0, &gMusicArchivePath_020f1730, &gMusicSoundHeapBuffer_ov032_02200180, 0xa2000, 1);
}
