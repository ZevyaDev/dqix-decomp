#include <globaldefs.h>

extern "C" void* SetCurrentSoundArchive_020bd42c(void* archive);
extern "C" void* func_020bc018(void* arg0, int arg1);

// USA: StopSound_0203acc8
extern "C" ARM void StopSound_0203acc8(void* manager, void* handle, int fadeDuration) {
    if (*(int*)manager == 0) return;
    SetCurrentSoundArchive_020bd42c((char*)manager + 4);
    if (handle != NULL) {
        func_020bc018(handle, fadeDuration);
    } else {
        func_020bc018((char*)manager + 0x98, fadeDuration);
    }
}
