#include <globaldefs.h>

#include "NitroSDK/Matrix.h"

#define REG_SQRTCNT_020c3030      (*(volatile unsigned short*)0x040002b0)
#define REG_SQRT_RESULT_020c3030  (*(volatile unsigned int*)0x040002b4)
#define REG_SQRTPARAM_LO_020c3030 (*(volatile unsigned int*)0x040002b8)
#define REG_SQRTPARAM_HI_020c3030 (*(volatile unsigned int*)0x040002bc)

// USA: func_020c3030
extern "C" ARM fix32_t Vector3fix_Distance(const Vector3fix* a, const Vector3fix* b) {
    int deltaX = a->x - b->x;
    long long distanceSquared = (long long)deltaX * deltaX;
    int deltaY = a->y - b->y;
    distanceSquared += (long long)deltaY * deltaY;
    int deltaZ = a->z - b->z;
    distanceSquared += (long long)deltaZ * deltaZ;
    REG_SQRTCNT_020c3030 = 1;
    unsigned long long squareRootInput = (unsigned long long)distanceSquared << 2;
    REG_SQRTPARAM_LO_020c3030 = (unsigned int)squareRootInput;
    REG_SQRTPARAM_HI_020c3030 = (unsigned int)(squareRootInput >> 32);
    while (REG_SQRTCNT_020c3030 & 0x8000) {}
    return (int)(REG_SQRT_RESULT_020c3030 + 1) >> 1;
}
