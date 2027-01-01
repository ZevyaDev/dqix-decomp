#include "Graphics/OBJImage.h"
#include "NitroSDK/Graphics.h"
#include "std_library_functions.h"
#include <globaldefs.h>

// USA: GetOBJSPRFileVRAMSize_02076738
extern "C" ARM int GetOBJSPRFileVRAMSize_02076738(Struct_02075cdc *sprite, const unsigned char *fileData, int) {
    unsigned int boundaryMask;
    int boundaryShift;
    unsigned int vramSize;
    unsigned short i;
    unsigned int j;
    int objMappingBits;
    if (sprite->isSubScreen_5e_ == 0) {
        objMappingBits = (int) (DISPCNT & 0x300010);
    } else {
        objMappingBits = (int) (DISPCNTSUB & 0x300010);
    }

    switch (objMappingBits) {
        case 0: return 0;
        case 0x10: boundaryShift = 5; break;
        case 0x100010: boundaryShift = 6; break;
        case 0x200010: boundaryShift = 7; break;
        case 0x300010: boundaryShift = 8; break;
        default: return 0;
    }

    unsigned short textureCount = 0;
    unsigned int colorFormat       = 0;
    memcpy(&textureCount, fileData, 2);
    memcpy(&colorFormat, fileData + 2, 2);
    fileData += 4;

    vramSize = 0;
    i   = 0;
    while (i < textureCount) {
        unsigned short width;
        unsigned short height;
        unsigned int pieceCount;
        memcpy(&width, fileData, 2);
        memcpy(&height, fileData + 2, 2);
        memcpy(&pieceCount, fileData + 4, 4);
        fileData += 8;

        j    = 0;
        boundaryMask = (1u << boundaryShift) - 1;

        while (j < pieceCount) {
            unsigned short pieceX, pieceY, widthShift, heightShift;
            memcpy(&pieceX, fileData, 2);
            memcpy(&pieceY, fileData + 2, 2);
            memcpy(&widthShift, fileData + 4, 2);
            memcpy(&heightShift, fileData + 6, 2);

            fileData += 8;
            unsigned int byteCount = (8 << widthShift) * (8 << heightShift);
            if (colorFormat == 3) byteCount = byteCount >> 1;
            fileData += byteCount;
            vramSize += (byteCount + boundaryMask) & ~boundaryMask;
            j++;
        }
        i++;
    }
    return vramSize;
}
