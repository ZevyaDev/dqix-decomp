#include <globaldefs.h>
#if defined(jpn)
enum { Enum_02083a50_2284 = 0x854 };
#else
enum { Enum_02083a50_2284 = 0x8ec };
#endif


struct Struct_02083a50 {
    unsigned char unknown_0_[Enum_02083a50_2284];
    unsigned char learnedSkillEntries_8ec_[0x24];
};

// USA: CollectLearnedSkillEntryIds_02083a50
extern "C" ARM int CollectLearnedSkillEntryIds_02083a50(struct Struct_02083a50* memberData, short* skillEntryIds, int maxCount) {
    int i;
    int j;
    int count;
    count = 0;
    for (i = 0; i < 0x24; i++) {
        unsigned char learnedBits = memberData->learnedSkillEntries_8ec_[i];
        if (learnedBits == 0) {
            continue;
        }
        for (j = 0; j < 8; j++) {
            if (memberData->learnedSkillEntries_8ec_[i] & (1 << j)) {
                skillEntryIds[count] = (short)(j + (i << 3));
                count++;
                if (count == maxCount) {
                    return count;
                }
            }
        }
    }
    return count;
}
