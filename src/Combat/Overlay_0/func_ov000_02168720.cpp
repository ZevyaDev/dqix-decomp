#include <globaldefs.h>

#if defined(jpn)
#define REGION_OFFSET_0 0x79de
#else
#define REGION_OFFSET_0 0x77ee
#endif


// USA: GetPartyMemberAnimationLoadEntryCount_ov000_02168720
extern "C" ARM unsigned char GetPartyMemberAnimationLoadEntryCount_ov000_02168720(char* battleScene) {
    return *(unsigned char*)(battleScene + REGION_OFFSET_0);
}
