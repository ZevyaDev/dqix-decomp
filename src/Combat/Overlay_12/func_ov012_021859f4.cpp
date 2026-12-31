#include <globaldefs.h>

// USA: IsGlyphInList_ov012_021859f4
extern "C" ARM int IsGlyphInList_ov012_021859f4(void *bannedWordChecker, unsigned char *glyphs, int glyphCount, int glyphIndex) {
	int i = 0;
	while (i < glyphCount) {
		if (*glyphs == glyphIndex) {
			return 1;
		}
		i++;
		glyphs++;
	}
	return 0;
}
