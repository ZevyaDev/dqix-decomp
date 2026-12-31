#include <globaldefs.h>

// USA: AdvanceNextNameSuffix_ov000_02161bec
extern "C" ARM void AdvanceNextNameSuffix_ov000_02161bec(unsigned char* monsterKind) {
	int nextNameSuffix = *monsterKind;
	nextNameSuffix = nextNameSuffix + 1;
	*monsterKind = nextNameSuffix;
	if ((unsigned)(nextNameSuffix & 0xff) >= 0x12) {
		*monsterKind = 1;
	}
}
