#include <globaldefs.h>
#include "NitroSDK/Cache.h"

// USA: CopyToScreenBuffer_0203b97c
extern "C" ARM void CopyToScreenBuffer_0203b97c(void*, unsigned short* screenBuffer, int bufferWidth, int bufferHeight, int x, int y, const unsigned short* screenData, unsigned int width, unsigned int height, unsigned short firstTile) {
    int blockRowStart;
    unsigned int blocksPerRow;
    int targetY;
    if (bufferWidth <= x || bufferHeight <= y) return;
    blocksPerRow = (unsigned int)bufferWidth >> 5;
    for (unsigned int i = 0; i < height; i++) {
        targetY = y + i;
        for (unsigned int j = 0; j < width; j++) {
            blockRowStart = (targetY / 32) * blocksPerRow;
            int targetX = x + j;
            if (targetX >= 0 && targetY >= 0 && bufferWidth > targetX && bufferHeight > targetY) {
                int blockIndex = blockRowStart + targetX / 32;
                unsigned int entryIndex = targetX + (targetY << 5) + blockIndex * 0x3e0;
                unsigned short screenEntry = screenData[j + i * width];
                screenBuffer[entryIndex] = screenEntry;
                screenBuffer[entryIndex] += firstTile;
            }
        }
    }
    CleanInvalidateCacheRange((const void*)(screenBuffer), bufferHeight * (bufferWidth << 1));
}
