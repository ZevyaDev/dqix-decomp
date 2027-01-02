#include <globaldefs.h>


extern "C" void InitTextWindow_0204c684(void*);
extern "C" int DrawTextWindowTextAt_0204f41c(void* textWindow, int x, int y, void* text, int fontSize, int initialColor, void* textWidth, void* textHeight, int font);

#if defined(jpn)

extern void* gScreenBitmap_020fe9a4;
#else
#include "Graphics/GlyphBitmapContext.h"
#endif
extern unsigned char gScreenBitmapTextColorIndices_020e7380;

struct Struct_02029140 {
    char unknown_0_[0x8];
    void* pCharacterData_8_;
    char unknown_c_[0xa8 - 0xc];
    unsigned short width_a8_;
    unsigned short height_aa_;
    char unknown_ac_[0xc5 - 0xac];
    unsigned char flags_c5_;
    char unknown_c6_[0xe0 - 0xc6];
};

// USA: DrawScreenText_02029140
extern "C" ARM void DrawScreenText_02029140(int x, int y, void* text) {
#if defined(jpn)
    if (gScreenBitmap_020fe9a4 == 0) return;
#else
    if (glyphBitmapContext.pBitmap_0_ == NULL) return;
#endif
    if (x >= 0x100 || y >= 0xc0) return;
    if (text == 0) return;

    Struct_02029140 textWindow;
    InitTextWindow_0204c684(&textWindow);

    unsigned char windowFlags = textWindow.flags_c5_;
    textWindow.width_a8_ = 0x20;
    textWindow.height_aa_ = 0x18;
    unsigned char remainingFlags = windowFlags & ~4;
#if defined(jpn)
    textWindow.pCharacterData_8_ = gScreenBitmap_020fe9a4;
#else
    textWindow.pCharacterData_8_ = glyphBitmapContext.pBitmap_0_;
#endif
    textWindow.flags_c5_ = remainingFlags & ~0x10;

#if defined(jpn)
    int textColorIndex = *(((int*)&gScreenBitmap_020fe9a4) + 1);
#else
    int textColorIndex = glyphBitmapContext.textColorIndex_4_;
#endif
    unsigned char colorIndex = (&gScreenBitmapTextColorIndices_020e7380)[textColorIndex];

    short textWidth;
    short textHeight;
    DrawTextWindowTextAt_0204f41c(&textWindow, (short)x, (short)y, text, 8, colorIndex, &textWidth, &textHeight, 1);
}
