#include <globaldefs.h>

extern "C" unsigned int* FindExperienceAdjustEntry_ov023_021f5534(void* experienceAdjustTable, void* experience);

// USA: GetExperienceLevelAdjustment_ov023_021f5578
extern "C" ARM int GetExperienceLevelAdjustment_ov023_021f5578(void* experienceAdjustTable, void* experience, int levelAdjustment) {
	unsigned int* entry = FindExperienceAdjustEntry_ov023_021f5534(experienceAdjustTable, experience);
	if (entry != 0) levelAdjustment = *entry >> 0x1a;
	return levelAdjustment;
}
