#include <globaldefs.h>

// USA: IsShieldFieldGround_0204bdf0
extern "C" ARM int IsShieldFieldGround_0204bdf0(unsigned short* groundAttributes) {
    return (groundAttributes[1] & 0x1f) == 3;
}
