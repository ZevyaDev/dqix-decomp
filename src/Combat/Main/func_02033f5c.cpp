#include <globaldefs.h>

// USA: HasWallCollision_02033f5c
extern "C" ARM int HasWallCollision_02033f5c(unsigned char* object) {
    return (unsigned int)(object[0xe0] << 25) >> 31;
}
