#include <globaldefs.h>

extern int gEmptyCharacterText_ov023_021fdd6c;
extern "C" int _s32_div_f(int a, int b);
extern "C" void FillTextWindowRect_0204f914(void* textWindow, int colorIndex, int left, int top, int right, int bottom);
extern "C" void* GetFontGlyph_020425b4(int glyphIndex, int font);
struct FontGlyph_0204254c;
extern "C" FontGlyph_0204254c* FindFontGlyph_0204254c(int text, int font);
extern "C" void DrawTextWindowTextAt_0204f41c(void* textWindow, short x, short y, int text, int fontSize, int initialColor, void* textWidth, void* textHeight, int font);

// USA: DrawPlayerInfoPanelGreetingCharacter_ov023_021e709c
extern "C" ARM void DrawPlayerInfoPanelGreetingCharacter_ov023_021e709c(void* textWindow, unsigned char* glyphIndices, int characterIndex) {
    if (characterIndex < 0 || characterIndex >= 0x39) {
        return;
    }
    unsigned char glyphIndex = glyphIndices[characterIndex];
    int column = characterIndex % 0x13;
    int x = column * 0xc + 0xf;
    int row = characterIndex / 0x13;
    int y = row * 0x13 + 8;
    FillTextWindowRect_0204f914(textWindow, 1, (short)x, (short)y, (short)(x + 0xc), (short)(y + 0xc));
    if (glyphIndex == 0xff) {
        return;
    }
    void* glyph = GetFontGlyph_020425b4(glyphIndex, 1);
    if (glyphIndex == 0) {
        glyph = FindFontGlyph_0204254c((int)&gEmptyCharacterText_ov023_021fdd6c, 1);
    }
    short textWidth;
    short textHeight;
    DrawTextWindowTextAt_0204f41c(textWindow, (short)x, (short)y, *(int*)glyph, 0xc, 0xf, &textWidth, &textHeight, 1);
}
