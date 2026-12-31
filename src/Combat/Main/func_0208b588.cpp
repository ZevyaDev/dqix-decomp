#include <globaldefs.h>

// USA: SetPolygonAttributes_0208b588
// Packs the GX POLYGON_ATTR register (0x040004A4).
extern "C" ARM void SetPolygonAttributes_0208b588(unsigned int lights, unsigned int mode, unsigned int culling,
                                  unsigned int polygonId, unsigned int alpha, unsigned int miscFlags) {
    *(volatile unsigned int*)0x40004a4 =
        lights | (mode << 4) | (culling << 6) | miscFlags | (polygonId << 24) | (alpha << 16);
}
