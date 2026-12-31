#include <globaldefs.h>

// USA: SetPolygonAttributes_0207076c
extern "C" ARM void SetPolygonAttributes_0207076c(int lights, int mode, int culling, int polygonId, int alpha, int miscFlags) {
    *(volatile unsigned int*)0x40004a4 =
        lights | (mode << 4) | (culling << 6) | miscFlags | (polygonId << 24) | (alpha << 16);
}
