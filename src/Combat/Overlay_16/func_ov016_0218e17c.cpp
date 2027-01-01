#include <globaldefs.h>

struct Struct_ov016_0218e17c_2 {
    char unknown_0_[4];
    unsigned short bitmapWidth_4_;
    char unknown_6_[6];
    unsigned char* pBitmap_c_;
};

struct Struct_ov016_0218e17c {
    char unknown_0_[4];
    signed char width_4_;
    char unknown_5_;
    short bitmapX_6_;
};

extern "C" int func_02042638(int arg0);

// USA: DrawMovieSubtitleGlyph_ov016_0218e17c
extern "C" ARM void DrawMovieSubtitleGlyph_ov016_0218e17c(unsigned short* backBuffer, int x, int y, struct Struct_ov016_0218e17c* glyph, unsigned short color, unsigned char font) {
    struct Struct_ov016_0218e17c_2* fontBitmap = (struct Struct_ov016_0218e17c_2*)func_02042638(font);
    short bitmapX = glyph->bitmapX_6_;
    int bytesPerRow = fontBitmap->bitmapWidth_4_ >> 3;
    signed char firstBit = 7 - (bitmapX & 7);
    for (int i = 0; i < 12; i++) {
        signed char bit;
        unsigned char* bitmapByte = fontBitmap->pBitmap_c_ + bytesPerRow * i + (bitmapX >> 3);
        int rowOffset = (y + i) << 8;
        bit = firstBit;
        for (int j = 0; j < glyph->width_4_; j++) {
            if (*bitmapByte & (1 << bit)) {
                (backBuffer + rowOffset + x)[j] = color;
            }
            bit--;
            if (bit < 0) {
                bit = 7;
                bitmapByte++;
            }
        }
    }
}
