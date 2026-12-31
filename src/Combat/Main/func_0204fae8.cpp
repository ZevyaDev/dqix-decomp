#include <globaldefs.h>
#include "Resource/FontGlyphTable.h"
#if defined(jpn)
#define data_020f0303 data_020f0330
#endif
struct Struct_0204fae8 {
    unsigned char unknown_0_[0xa8];
    short width_a8_;
    short height_aa_;
    unsigned char unknown_ac_[0xc5 - 0xac];
    unsigned char flags_c5_;
};
extern "C" void DrawTextWindowGlyphBitmap_0204e038(Struct_0204fae8*, char*, int, int, int, int, int, int);
extern char data_020f0303[];
extern char gRightArrowText_020f0306[];
// USA: DrawTextWindowPageArrows_0204fae8
extern "C" ARM void DrawTextWindowPageArrows_0204fae8(Struct_0204fae8* textWindow) {
    short x = 0;
    short y = (short)(textWindow->height_aa_ << 3) - 11;
    short framelessOffset = x;
    if (textWindow->flags_c5_ & 0x10) {
        y += 3;
        framelessOffset = 3;
    }
    x += 4;
    x -= framelessOffset;
    char* arrowGlyph = FindGlyphForFontSize_02042a50(8, data_020f0303);
    if (arrowGlyph) DrawTextWindowGlyphBitmap_0204e038(textWindow, arrowGlyph, x, y, 8, 8, 0xf0, 0xf);
    x = (short)((short)(textWindow->width_a8_ << 3) - 10) + framelessOffset;
    arrowGlyph = FindGlyphForFontSize_02042a50(8, gRightArrowText_020f0306);
    if (arrowGlyph) DrawTextWindowGlyphBitmap_0204e038(textWindow, arrowGlyph, (short)(x - 1), y, 8, 8, 0xf0, 0xf);
}
