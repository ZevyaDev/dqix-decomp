#include <globaldefs.h>

extern char gMessageWindowBuffers_02107800;

extern "C" void DrawTextWindowTile_0204e1c8(int textWindow, void* tile, void* left, void* y, int width, int height, int oddPixelMask, int evenPixelMask);

// USA: DrawMessageWindowFrameTile_020435a8
extern "C" ARM void DrawMessageWindowFrameTile_020435a8(int textWindow, void* left, void* y, int tileIndex) {
    if (textWindow != 0) {
        char* tile = *(char**)(&gMessageWindowBuffers_02107800 + 4);
        tile = tile + (tileIndex << 5);
        DrawTextWindowTile_0204e1c8(textWindow, tile, left, y, 8, 8, 0xf0, 0xf);
    }
}
