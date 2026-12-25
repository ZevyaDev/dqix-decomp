#include <globaldefs.h>

extern "C" int CountPlayingSequences_020bc0a4(int);

// USA: IsMusicPlaying_0209c6bc
extern "C" ARM int IsMusicPlaying_0209c6bc(void* manager) {
    return CountPlayingSequences_020bc0a4(*(short*)((char*)manager + 0xb8)) != 0;
}
