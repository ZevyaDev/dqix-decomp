#include <globaldefs.h>
#include "NitroSDK/Graphics.h"
#include "NitroSDK/Matrix.h"

// USA: WriteTexCoords_020653e4
extern "C" ARM void WriteTexCoords_020653e4(fix32_t x, fix32_t y) {
    short texCoordX = x >> 8;
    short texCoordY = y >> 8;
    GXFIFO_VERTEX_TEXCOORD = static_cast<unsigned short>(texCoordX) |
                            (static_cast<unsigned int>(static_cast<unsigned short>(texCoordY)) << 16);
}
