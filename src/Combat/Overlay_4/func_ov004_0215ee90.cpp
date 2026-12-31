#include <globaldefs.h>
#include "std_library_functions.h"

// USA: ClearLearnedSkillLists_ov004_0215ee90
extern "C" ARM void ClearLearnedSkillLists_ov004_0215ee90(void* skillLists) {
    char* skillList = (char*)skillLists;
    for (int i = 0; i < 2; i++, skillList += 0x240) {
        int j;
        char* skillSet = skillList;
        for (j = 0; j < 0x1a; j++, skillSet += 0x16) {
            memset(skillSet, 0xff, 0xe);
            memset(skillSet + 0xe, 0, 7);
            skillSet[0x15] = 0;
        }
        skillList[0x23c] = 0;
        skillList[0x23d] = 0;
        skillList[0x23e] = 0;
        skillList[0x23f] = 0;
    }
}
