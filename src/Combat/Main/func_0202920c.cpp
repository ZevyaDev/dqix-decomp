#include <globaldefs.h>
#include "Graphics/GlyphBitmapContext.h"


// USA: FillScreenBitmapRect_0202920c
extern "C" ARM void FillScreenBitmapRect_0202920c(int colorIndex, int x, int y, int width, int height) {
    if (glyphBitmapContext.pBitmap_0_ == 0) return;
    if (x + width < 0) return;
    if (y + height < 0) return;
    if (x >= 0x100 || y >= 0xc0) return;
    if (x < 0) {
        width = x + width;
        x = 0;
    }
    if (x + width >= 0x100) width = 0xff - x;
    if (y < 0) {
        height = y + height;
        y = 0;
    }
    if (y + height >= 0xc0) height = 0xbf - y;

    int pixelX;
    unsigned char highNibbleColor;
    int lowNibbleColor;
    unsigned char* rowStart;
    int i;
    unsigned char* destination;
    int j;

    lowNibbleColor = colorIndex & 0xff;
    highNibbleColor = (lowNibbleColor << 4) & 0xff;
    rowStart = (unsigned char*)glyphBitmapContext.pBitmap_0_ + y * 0x80 + x / 2;

    for (i = 0; i < height; i++) {
        destination = rowStart;
        pixelX = x;
        for (j = 0; j < width; j++) {
            if (pixelX & 1) {
                *destination = (*destination & 0xf) | highNibbleColor;
                destination++;
            } else {
                *destination = (*destination & 0xf0) | lowNibbleColor;
            }
            pixelX++;
        }
        rowStart += 0x80;
    }
}
