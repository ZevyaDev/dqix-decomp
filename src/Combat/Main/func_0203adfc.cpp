#include <globaldefs.h>

extern "C" void* SetCurrentSoundArchive_020bd42c(void* archive);
extern "C" int func_020bec98(void* arg0);

// USA: IsStreamPastStart_0203adfc
extern "C" ARM int IsStreamPastStart_0203adfc(void* manager, void* handle) {
    int playbackPosition;
    if (*(int*)manager == 0) return 0;
    SetCurrentSoundArchive_020bd42c((char*)manager + 4);
    if (handle != NULL) {
        playbackPosition = func_020bec98(handle);
    } else {
        playbackPosition = func_020bec98((char*)manager + 0x9c);
    }
    return playbackPosition > 0 ? 1 : 0;
}
