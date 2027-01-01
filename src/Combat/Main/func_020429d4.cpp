#include <globaldefs.h>


extern char gMessageWindowBuffers_02107800;

#if defined(jpn)
enum { Enum_020429d4_0 = 0x30 };
#else
enum { Enum_020429d4_0 = 0 };
#endif

// USA: GetMessageWindowStagingBuffer_020429d4
extern "C" ARM int GetMessageWindowStagingBuffer_020429d4(void) {
    return *(int*)(&gMessageWindowBuffers_02107800 + Enum_020429d4_0);
}
