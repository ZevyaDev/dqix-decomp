#include <globaldefs.h>

extern "C" unsigned char* GetMessageWindow_020421a0();
extern "C" void DrawTextWindowTextAt_0204f41c(void* textWindow, int x, int y, void* text, int fontSize, int initialColor, short* textWidth, short* textHeight, int font);

extern const short gTextOutlineYOffsets_020e7e44[];
extern const short gTextOutlineXOffsets_020e7e4c[];

// USA: DrawMessageGlyph_020654b8
extern "C" ARM void DrawMessageGlyph_020654b8(unsigned char* window, void* textWindow, void* glyphSlot, int x, short y, unsigned char textColor) {
    short textWidth;
    short textHeight;
    void* glyph;
    void* text;
    int drawY;
    unsigned char messageFlags;
    glyph = *(void**)((char*)glyphSlot + 0x18);
    if (glyph == 0) return;
    text = *(void**)glyph;
    drawY = (short)(y - (short)(*(short*)((char*)(*(void**)((char*)window + 0x34)) + 0xae) * 8));
    messageFlags = ((unsigned char*)GetMessageWindow_020421a0() + 0x1000)[0x95b];
    if (messageFlags & 0x80) {
        for (unsigned char i = 0; i < 4; i++) {
            DrawTextWindowTextAt_0204f41c(textWindow, (short)(x + gTextOutlineXOffsets_020e7e4c[i]), (short)(drawY + gTextOutlineYOffsets_020e7e44[i]), text, 10, 1, &textWidth, &textHeight,
                          (window + 0x1000)[0x9dc]);
        }
        DrawTextWindowTextAt_0204f41c(textWindow, (short)(x + 1), (short)(drawY + 1), text, 10, textColor, &textWidth, &textHeight, (window + 0x1000)[0x9dc]);
    } else if (messageFlags & 2) {
        DrawTextWindowTextAt_0204f41c(textWindow, (short)(x + 1), (short)(drawY + 1), text, 10, 1, &textWidth, &textHeight, (window + 0x1000)[0x9dc]);
        DrawTextWindowTextAt_0204f41c(textWindow, (short)x, (short)drawY, text, 10, textColor, &textWidth, &textHeight, (window + 0x1000)[0x9dc]);
    } else {
        DrawTextWindowTextAt_0204f41c(textWindow, x, drawY, text, 10, textColor, &textWidth, &textHeight, (window + 0x1000)[0x9dc]);
    }
}
