#include <globaldefs.h>

// USA: DisableShipControl_020a7f40
extern "C" ARM void DisableShipControl_020a7f40(unsigned char* ship) {
    ship[0x154] = 0;
}
