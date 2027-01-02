#include <globaldefs.h>

struct Struct_02045864_2 {
    char unknown_0_[4];
    signed char width_4_;
    char unknown_5_;
    short bitmapX_6_;
};

struct Struct_02045864 {
    char unknown_0_[4];
    unsigned short bitmapWidth_4_;
    char unknown_6_[6];
    unsigned char* pBitmap_c_;
};

extern Struct_02045864* gLoadedFontBitmaps_02107834[];

// USA: DrawGlyphToBuffer_02045864
extern "C" ARM void DrawGlyphToBuffer_02045864(int x, int y, Struct_02045864_2* glyph, unsigned char* buffer, int bufferWidth, int bufferHeight,
                                  unsigned char color, unsigned char font) {
    if (glyph == NULL || buffer == NULL) {
        return;
    }
    int bitmapX = glyph->bitmapX_6_;
    Struct_02045864* fontBitmap = gLoadedFontBitmaps_02107834[font];
    unsigned char highNibbleColor = color << 4;
    unsigned char lowNibbleColor = color & 0x0f;
    int bitmapBytesPerRow = fontBitmap->bitmapWidth_4_ >> 3;
    signed char firstBit = 7 - (bitmapX & 7);
    int bufferBytesPerRow = bufferWidth >> 1;
    for (int i = 0; i < 12; i++) {
        signed char bit = firstBit;
        unsigned char* bitmapByte = fontBitmap->pBitmap_c_ + bitmapBytesPerRow * i + (bitmapX >> 3);
        int bufferY = y + i;
        int rowOffset = bufferBytesPerRow * bufferY;
        if (bufferY < 0 || bufferHeight <= bufferY) {
            continue;
        }
        for (int j = 0; j < glyph->width_4_; j++) {
            int bufferX = x + j;
            if (bufferX < 0 || bufferWidth <= bufferX) {
                continue;
            }
            if (*bitmapByte & (1 << bit)) {
                if (bufferX & 1) {
                    (buffer + rowOffset)[bufferX >> 1] &= 0x0f;
                    (buffer + rowOffset)[bufferX >> 1] |= highNibbleColor;
                } else {
                    (buffer + rowOffset)[bufferX >> 1] &= 0xf0;
                    (buffer + rowOffset)[bufferX >> 1] |= lowNibbleColor;
                }
            }
            if (--bit < 0) {
                bit = 7;
                bitmapByte++;
            }
        }
    }
}
