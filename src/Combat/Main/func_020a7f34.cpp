#include <globaldefs.h>

// USA: EnableShipControl_020a7f34
extern "C" ARM void EnableShipControl_020a7f34(unsigned char* ship) {
    ship[0x154] = 1;
}
