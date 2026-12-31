#include <globaldefs.h>

// USA: StopNPCSpriteMovement_0203cea4
extern "C" ARM void StopNPCSpriteMovement_0203cea4(unsigned int* sprite) {
    sprite[0x17] &= ~1;
}
