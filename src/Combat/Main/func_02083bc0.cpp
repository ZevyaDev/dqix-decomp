#include <globaldefs.h>

// USA: GetLearnedSpellBit_02083bc0
extern "C" ARM int GetLearnedSpellBit_02083bc0(unsigned char* memberData, int spellId) {
#if defined(jpn)
    enum { Enum_02083bc0_2320 = 0x878 };
#else
    enum { Enum_02083bc0_2320 = 0x910 };
#endif
    unsigned char* learnedSpells = memberData + Enum_02083bc0_2320;
    return learnedSpells[spellId / 8] & (1 << (spellId % 8));
}
