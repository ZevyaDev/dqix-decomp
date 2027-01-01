#include <globaldefs.h>

struct Struct_ov023_021f5448 {
    unsigned int entryCount_0_0_ : 12;
};

// USA: GetExperienceAdjustEntriesSize_ov023_021f5524
extern "C" ARM unsigned int GetExperienceAdjustEntriesSize_ov023_021f5524(struct Struct_ov023_021f5448 *experienceAdjustTable) {
    return experienceAdjustTable->entryCount_0_0_ * 4;
}
