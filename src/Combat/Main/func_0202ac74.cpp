#include <globaldefs.h>

#if defined(jpn)
#define func_020ca458 func_020cbf24
#endif

extern "C" void LoadPrintGlyphTiles_0202ab34(void* firstCharacter, int glyphCount, int tileIndex);
extern "C" void LoadToMainBGStandardPalette(int src, int dstOffset, unsigned int size);
extern "C" void func_020ca458(int a, void* ptr, int size);

extern char gPrintParenthesisGlyphCharacter_020ef788;
extern char gPrintDigitGlyphCharacter_020ef78b;
extern char gPrintEqualsGlyphCharacter_020ef78e;
extern char gPrintUppercaseGlyphCharacter_020ef791;
extern char gPrintSlashGlyphCharacter_020ef794;
extern char gPrintPeriodGlyphCharacter_020ef797;
extern char gPrintMinusGlyphCharacter_020ef79a;
extern char gPrintPalette_020e7170;
extern char gPrintScreenBuffer_020fe9cc;

// USA: InitPrintTextGraphics_0202ac74
extern "C" ARM void InitPrintTextGraphics_0202ac74() {
    LoadPrintGlyphTiles_0202ab34(&gPrintParenthesisGlyphCharacter_020ef788, 0x2, 0x28);
    LoadPrintGlyphTiles_0202ab34(&gPrintDigitGlyphCharacter_020ef78b, 0xc, 0x30);
    LoadPrintGlyphTiles_0202ab34(&gPrintEqualsGlyphCharacter_020ef78e, 0x1, 0x3d);
    LoadPrintGlyphTiles_0202ab34(&gPrintUppercaseGlyphCharacter_020ef791, 0x1a, 0x41);
    LoadPrintGlyphTiles_0202ab34(&gPrintSlashGlyphCharacter_020ef794, 0x1a, 0x2f);
    LoadPrintGlyphTiles_0202ab34(&gPrintPeriodGlyphCharacter_020ef797, 0x1, 0x2e);
    LoadPrintGlyphTiles_0202ab34(&gPrintMinusGlyphCharacter_020ef79a, 0x1, 0x2d);
    LoadToMainBGStandardPalette((int)&gPrintPalette_020e7170, 0, 0x200);
    func_020ca458(0, &gPrintScreenBuffer_020fe9cc, 0x600);
}
