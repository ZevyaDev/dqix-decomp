#include <globaldefs.h>
#include "std_library_functions.h"


// USA: DoesTextMatchPlainPatternWord_ov012_02185634
extern "C" ARM int DoesTextMatchPlainPatternWord_ov012_02185634(void *bannedWordChecker, void *patternWord, int textGlyphs, int patternWordLength, int matchPlaceCount) {
	int i = 0;
	while (i < matchPlaceCount) {
		if (memcmp(patternWord, (const void*)(textGlyphs), patternWordLength) == 0) {
			return 1;
		}
		i++;
		textGlyphs++;
	}
	return 0;
}
