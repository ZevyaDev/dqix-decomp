#include <globaldefs.h>

// USA: HoldCameraShake_0202ea3c
extern "C" ARM void HoldCameraShake_0202ea3c(unsigned char* camera) {
    *(unsigned int*)(camera + 0x168) |= 0x4;
}
