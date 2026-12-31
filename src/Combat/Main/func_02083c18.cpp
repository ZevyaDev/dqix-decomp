#include <globaldefs.h>
#include "std_library_functions.h"

// USA: ClearLearnedSkillEntriesAndSpells_02083c18
extern "C" ARM void ClearLearnedSkillEntriesAndSpells_02083c18(char* memberData) {
#if defined(jpn)
    memset(memberData + 0x854, 0, 0x24);
#else
    memset(memberData + 0x8ec, 0, 0x24);
#endif
#if defined(jpn)
    memset(memberData + 0x878, 0, 9);
#else
    memset(memberData + 0x910, 0, 9);
#endif
}
