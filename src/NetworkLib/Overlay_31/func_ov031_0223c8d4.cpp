#include <globaldefs.h>

struct Struct_020b0e6c;
struct Struct_020b0eb4;
struct Struct_020b1d70;

struct Struct_ov031_0223c8d4 { void* pFontData_0_; unsigned short unknown_4_; unsigned short unknown_6_; };

extern char* gScreenTextSystem_ov031_02290d38;

extern "C" int func_020b0e6c(Struct_020b0e6c* arg0, unsigned int arg1);
extern "C" void* func_020b0eb4(Struct_020b0eb4** arg0, unsigned int arg1);
extern "C" int DrawTextCharacter_ov031_0223c898(Struct_020b1d70* textLayer, int x, int y, int color, unsigned short character, int fontIndex);

// USA: DrawFixedPitchText_ov031_0223c8d4
extern "C" ARM void DrawFixedPitchText_ov031_0223c8d4(Struct_020b1d70* textLayer, int x, int y, int color, int cellWidth, unsigned short* text, int fontIndex) {
	if (text[0] == 0) return;
	do {
		Struct_ov031_0223c8d4* font = (Struct_ov031_0223c8d4*)(gScreenTextSystem_ov031_02290d38 + fontIndex * 8);
		unsigned int foundGlyphIndex = func_020b0e6c((Struct_020b0e6c*)font, text[0]);
		unsigned int glyphIndex = foundGlyphIndex;
		if (foundGlyphIndex == 0xffff) {
			glyphIndex = *(unsigned short*)((char*)font->pFontData_0_ + 2);
		}
		void* glyphWidths = func_020b0eb4((Struct_020b0eb4**)font, glyphIndex);
		unsigned short character = text[0];
		signed char characterWidth = *((signed char*)glyphWidths + 2);
		int characterX = x + ((cellWidth - characterWidth) >> 1);
		DrawTextCharacter_ov031_0223c898(textLayer, characterX, y, color, character, fontIndex);
		text++;
		x += cellWidth;
	} while (*text != 0);
}
