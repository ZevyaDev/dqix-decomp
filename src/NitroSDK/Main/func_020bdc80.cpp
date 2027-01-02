#include <globaldefs.h>

extern "C" int func_020bdce8(void* arg0, int arg1);

// USA: LoadSoundSetIntoHeap_020bdc80
extern "C" ARM int LoadSoundSetIntoHeap_020bdc80(void* soundSet, int heap) {
    return func_020bdce8(soundSet, heap) == 0;
}
