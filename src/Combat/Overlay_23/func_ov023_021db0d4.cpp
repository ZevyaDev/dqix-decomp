#include <globaldefs.h>
#include "std_library_functions.h"

unsigned long long GetCurrentTimestamp(void);

// USA: ResetItemInfoStarAnimation_ov023_021db0d4
extern "C" ARM void ResetItemInfoStarAnimation_ov023_021db0d4(void* starAnimation, int hasFiveStars) {
    char* starAnimationBytes = (char*)starAnimation;
    *(unsigned char*)(starAnimationBytes + 0x24) = (unsigned char)hasFiveStars;
    *(short*)(starAnimationBytes + 0x20) = 0;
    *(short*)(starAnimationBytes + 0x22) = 0;
    memset(starAnimationBytes, 0, 0x18);
    *(short*)(starAnimationBytes + 0x2) = 0xf;
    *(short*)(starAnimationBytes + 0xa) = 0xf;
    *(short*)(starAnimationBytes + 0x12) = 0x17;
    GetCurrentTimestamp();
}
