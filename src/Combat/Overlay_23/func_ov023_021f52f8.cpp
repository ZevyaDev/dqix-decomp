#include <globaldefs.h>
#include "std_library_functions.h"

extern "C" int ResetExperienceAdjustTableLoad_ov023_021f5410(void* experienceAdjustTable);
extern "C" int UpdateExperienceAdjustTableLoad_ov023_021f5340(void* experienceAdjustTable);

// USA: StartExperienceAdjustTableLoad_ov023_021f52f8
extern "C" ARM int StartExperienceAdjustTableLoad_ov023_021f52f8(void* experienceAdjustTable, void* allocator) {
    ResetExperienceAdjustTableLoad_ov023_021f5410(experienceAdjustTable);
    memset(experienceAdjustTable, 0, 0xc);
    *(int*)((char*)experienceAdjustTable + 0x10) = -1;
    ResetExperienceAdjustTableLoad_ov023_021f5410(experienceAdjustTable);
    *(void**)((char*)experienceAdjustTable + 0x14) = allocator;
    *(short*)((char*)experienceAdjustTable + 0xc) = 1;
    return UpdateExperienceAdjustTableLoad_ov023_021f5340(experienceAdjustTable);
}
