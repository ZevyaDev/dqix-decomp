#include <globaldefs.h>
#include "std_library_functions.h"

// USA: DoesTextMatchPlainPatternWord_ov009_0218a4c8
extern "C" ARM int DoesTextMatchPlainPatternWord_ov009_0218a4c8(int bannedWordChecker, int patternWord, int textGlyphs, int patternWordLength, int matchPlaceCount) {
	int i;
	for (i = 0; i < matchPlaceCount; i++, textGlyphs++) {
		if (memcmp((const void*)(patternWord), (const void*)(textGlyphs), patternWordLength) == 0) {
			return 1;
		}
	}
	return 0;
}
