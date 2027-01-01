#include <globaldefs.h>
#include "std_library_functions.h"

extern "C" void ResetExperienceAdjustTableLoad_ov023_021f5410(void*);

// USA: ClearExperienceAdjustTable_ov023_021f52c8
extern "C" ARM void ClearExperienceAdjustTable_ov023_021f52c8(void* experienceAdjustTable) {
    ResetExperienceAdjustTableLoad_ov023_021f5410(experienceAdjustTable);
    memset(experienceAdjustTable, 0, 0xc);
    *(int*)((char*)experienceAdjustTable + 0x10) = -1;
    ResetExperienceAdjustTableLoad_ov023_021f5410(experienceAdjustTable);
}
