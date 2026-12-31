#include <globaldefs.h>

#if defined(jpn)
#define func_0203ac40 func_0203a698
#endif

#if defined(jpn)
#endif
extern "C" void func_0203ac40(void*, int, int, int);

// USA: PlayBaseSoundEffect_0205eb24
extern "C" ARM void PlayBaseSoundEffect_0205eb24(void* manager, int soundEffectIndex, int handle) {
    short soundSet = *(short*)((char*)manager + 0xbc);
    if (soundSet >= 0) {
        func_0203ac40(manager, soundSet, soundEffectIndex, handle);
    }
}
