#include <globaldefs.h>
#include "std_library_functions.h"

extern "C" void ResetExperienceAdjustTableLoad_ov023_021f5410(void*);

// USA: InitExperienceAdjustTable_ov023_021f52a0
extern "C" ARM void InitExperienceAdjustTable_ov023_021f52a0(void* experienceAdjustTable) {
    memset(experienceAdjustTable, 0, 0xc);
    *(int*)((char*)experienceAdjustTable + 0x10) = -1;
    ResetExperienceAdjustTableLoad_ov023_021f5410(experienceAdjustTable);
}
