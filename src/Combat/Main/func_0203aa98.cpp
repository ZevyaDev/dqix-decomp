#include <globaldefs.h>

extern "C" void* SetCurrentSoundArchive_020bd42c(void* archive);
extern "C" int func_020bdc80(void* arg0, int arg1);

// USA: LoadSoundSet_0203aa98
extern "C" ARM int LoadSoundSet_0203aa98(void* manager, int soundSet) {
    if (*(int*)manager == 0) return 0;
    if (soundSet >= 0xffff || soundSet < 0) return 0;
    SetCurrentSoundArchive_020bd42c((char*)manager + 4);
    return func_020bdc80((void*)soundSet, *(int*)manager) != 0 ? 1 : 0;
}
