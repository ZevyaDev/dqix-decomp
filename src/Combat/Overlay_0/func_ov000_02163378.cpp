#include <globaldefs.h>

#if defined(jpn)
#define REGION_OFFSET_0 0x948
#define REGION_OFFSET_1 0x95c
#define REGION_OFFSET_2 0x7e4
#else
#define REGION_OFFSET_0 0x758
#define REGION_OFFSET_1 0x76c
#define REGION_OFFSET_2 0x5f4
#endif


// USA: SetBattleExperienceGains_ov000_02163378
extern "C" ARM void SetBattleExperienceGains_ov000_02163378(void* battleScene, int* experienceGains, unsigned char isExperienceGiven) {
    int i;
    for (i = 0; i < 4; i++) {
        *(int*)((char*)battleScene + i * 4 + 0x5000 + REGION_OFFSET_0) = experienceGains[i];
    }
    *((unsigned char*)battleScene + 0x5000 + REGION_OFFSET_1) = isExperienceGiven;
    *(int*)((char*)battleScene + 0x5000 + REGION_OFFSET_2) |= 0x4000;
}
