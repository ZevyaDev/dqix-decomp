#include <globaldefs.h>

extern "C" void RestoreSoundHeapState_020bdb0c(void* heap, int heapState);

// USA: RestoreInitialSoundHeapState_0203aa44
extern "C" ARM void RestoreInitialSoundHeapState_0203aa44(void* manager) {
    void* heap = *(void**)manager;
    if (heap == NULL) return;
    RestoreSoundHeapState_020bdb0c(heap, *(int*)((char*)manager + 0xa0));
}
