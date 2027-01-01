#include <globaldefs.h>

extern "C" void RestoreSoundHeapState_0203aa80(void* manager, int heapState);
extern "C" int SaveSoundHeapState_0203aa64(void* manager);
extern "C" int LoadSoundSet_0203aa98(void*, int);

struct Struct_02108760_3 {
    char unknown_0_[0xb8];
    int baseSetHeapState_b8_;
    short baseSoundSet_bc_;
    char unknown_be_[0xc0 - 0xbe];
    int extraSetBaseHeapState_c0_;
};

// USA: LoadBaseSoundSet_0205ead0
extern "C" ARM void LoadBaseSoundSet_0205ead0(struct Struct_02108760_3* manager, int soundSetToLoad, int soundSet) {
    RestoreSoundHeapState_0203aa80(manager, manager->baseSetHeapState_b8_);
    LoadSoundSet_0203aa98(manager, soundSetToLoad);
    manager->baseSoundSet_bc_ = soundSet;
    manager->extraSetBaseHeapState_c0_ = SaveSoundHeapState_0203aa64(manager);
}
