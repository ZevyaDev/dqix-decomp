#include <globaldefs.h>

extern "C" void RestoreSoundHeapState_020bdb0c(void* heap, int heapState);

// USA: RestoreSoundHeapState_0203aa80
extern "C" ARM void RestoreSoundHeapState_0203aa80(void* manager, int heapState) {
    void* heap = *(void**)manager;
    if (heap == NULL) return;
    RestoreSoundHeapState_020bdb0c(heap, heapState);
}
