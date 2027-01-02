#include <globaldefs.h>

// USA: ForgetSoundArchiveRecordLists_020bd8f0
extern "C" ARM void ForgetSoundArchiveRecordLists_020bd8f0(void*, void*, void* archive) {
    *(int*)((char*)archive + 0x8c) = 0;
}
