#include <globaldefs.h>
struct Struct_ov009_0218a518;

// USA: IsGlyphInList_ov009_0218a888
extern "C" ARM int IsGlyphInList_ov009_0218a888(Struct_ov009_0218a518* bannedWordChecker, unsigned char* glyphs, int glyphCount, int glyphIndex) {
	int i;
	for (i = 0; i < glyphCount; i++, glyphs++) {
		if (*glyphs == glyphIndex) {
			return 1;
		}
	}
	return 0;
}
