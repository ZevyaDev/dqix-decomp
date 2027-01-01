#include <globaldefs.h>

struct Struct_ov023_021f5534_2 {
    unsigned int maxExperience_0_0_ : 26;
    unsigned int unknown_3_2_ : 6;
};

struct Struct_ov023_021f5534 {
    unsigned int entryCount_0_0_ : 12;
    unsigned int unknown_1_4_ : 20;
    struct Struct_ov023_021f5534_2* pEntries_4_;
};

// USA: FindExperienceAdjustEntry_ov023_021f5534
extern "C" ARM struct Struct_ov023_021f5534_2* FindExperienceAdjustEntry_ov023_021f5534(struct Struct_ov023_021f5534* experienceAdjustTable, int experience) {
    struct Struct_ov023_021f5534_2* entry = experienceAdjustTable->pEntries_4_;
    while (experienceAdjustTable->entryCount_0_0_ != 0) {
        unsigned int maxExperience = entry->maxExperience_0_0_;
        if (maxExperience == 0 || experience <= (int)maxExperience) return entry;
        entry = entry + 1;
    }
    return 0;
}
