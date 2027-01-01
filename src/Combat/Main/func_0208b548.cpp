#include <globaldefs.h>

// USA: SetTexImageParams_0208b548
// USA: SetTexImageParams_0208b548
extern "C" ARM void SetTexImageParams_0208b548(int textureFormat, int texCoordTransformMode, int logWidth, int logHeight, int repeatFlags, int flipFlags, int isColor0Transparent, unsigned int textureVRAMOffset) {
    *(volatile unsigned int*)0x040004a8 = (textureVRAMOffset >> 3) | (textureFormat << 26) | (texCoordTransformMode << 30) | (logWidth << 20) | (logHeight << 23) | (repeatFlags << 16) | (flipFlags << 18) | (isColor0Transparent << 29);
}
