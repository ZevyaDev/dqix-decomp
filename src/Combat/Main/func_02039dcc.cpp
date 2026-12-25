#include <globaldefs.h>

// USA: IsObstaclePushDisabled_02039dcc
extern "C" ARM unsigned int IsObstaclePushDisabled_02039dcc(unsigned char* object) {
#if defined(jpn)
    return object[0x1c2] & 0x8;
#else
    return object[0x1ce] & 0x8;
#endif
}
