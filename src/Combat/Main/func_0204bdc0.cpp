#include <globaldefs.h>

// USA: IsPoisonGround_0204bdc0
extern "C" ARM int IsPoisonGround_0204bdc0(unsigned short* groundAttributes) {
    return (groundAttributes[1] & 0x1f) == 1;
}
