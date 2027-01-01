#include <globaldefs.h>

// USA: CanGainReflect_020888e0
extern "C" ARM int CanGainReflect_020888e0(unsigned char* stats) {
    return (((int*)stats)[5] & 1) == 0;
}
