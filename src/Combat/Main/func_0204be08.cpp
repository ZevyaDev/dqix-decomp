#include <globaldefs.h>

// USA: IsLavaGround_0204be08
extern "C" ARM int IsLavaGround_0204be08(unsigned short* groundAttributes) {
    return (groundAttributes[1] & 0x1f) == 4;
}
