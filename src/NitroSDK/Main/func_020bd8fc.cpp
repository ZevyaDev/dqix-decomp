#include <globaldefs.h>

// USA: ForgetSoundArchiveFileTable_020bd8fc
extern "C" ARM void ForgetSoundArchiveFileTable_020bd8fc(void*, void*, void* archive) {
    *(int*)((char*)archive + 0x84) = 0;
}
