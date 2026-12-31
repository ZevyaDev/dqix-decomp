#include <globaldefs.h>

// USA: FindFreeNameSuffix_ov000_02161bb8
extern "C" ARM int FindFreeNameSuffix_ov000_02161bb8(unsigned char* monsterKind) {
    for (;;) {
        unsigned char nameSuffixIndex = *monsterKind;
        unsigned int usedNameSuffixes = *(unsigned int*)(monsterKind + 4);
        if (!(usedNameSuffixes & (1 << nameSuffixIndex))) {
            return nameSuffixIndex;
        }
        *monsterKind = nameSuffixIndex + 1;
        if (*monsterKind >= 0x12) {
            *monsterKind = 1;
        }
    }
}
