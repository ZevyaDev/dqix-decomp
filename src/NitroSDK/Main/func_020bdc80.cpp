#include <globaldefs.h>

extern "C" int LoadSoundSet_020bdce8(void* soundSet, int heap);

// USA: func_020bdc80
extern "C" ARM int func_020bdc80(void* arg0, int arg1) {
    return LoadSoundSet_020bdce8(arg0, arg1) == 0;
}
