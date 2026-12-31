#include <globaldefs.h>

// USA: IsElectrifiedGround_0204bdd8
extern "C" ARM int IsElectrifiedGround_0204bdd8(unsigned short* groundAttributes) {
    return (groundAttributes[1] & 0x1f) == 2;
}
