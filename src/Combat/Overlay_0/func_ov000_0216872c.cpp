#include <globaldefs.h>

#if defined(jpn)
#define REGION_OFFSET_0 0x79c3
#define REGION_OFFSET_1 0x79c4
#else
#define REGION_OFFSET_0 0x77d3
#define REGION_OFFSET_1 0x77d4
#endif

// USA: SetJoinedBattleMasks_ov000_0216872c
extern "C" ARM void SetJoinedBattleMasks_ov000_0216872c(void* battleScene, int activeMemberMask, int livingEnemyMask) {
    *(unsigned char*)((char*)battleScene + REGION_OFFSET_0) = (unsigned char)activeMemberMask;
    *(unsigned char*)((char*)battleScene + REGION_OFFSET_1) = (unsigned char)livingEnemyMask;
}
