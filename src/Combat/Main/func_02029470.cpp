#include <globaldefs.h>

// USA: SetPolygonAttributes_02029470
extern "C" ARM void SetPolygonAttributes_02029470(int lights, int mode, int culling, int polygonId, int alpha, int miscFlags) {
    *(unsigned int*)0x040004a4 = lights | (mode << 4) | (culling << 6) | miscFlags | (polygonId << 24) | (alpha << 16);
}
