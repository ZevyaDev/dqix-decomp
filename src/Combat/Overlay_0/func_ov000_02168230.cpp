#include <globaldefs.h>

#if defined(jpn)
#define REGION_OFFSET_0 0x79de
#define REGION_OFFSET_1 0x79c6
#else
#define REGION_OFFSET_0 0x77ee
#define REGION_OFFSET_1 0x77d6
#endif


struct Struct_ov000_02168230 { signed char memberIndex_0_; unsigned char step_1_; short standRunAnimationLoadTaskId_2_; short battleAnimationLoadTaskId_4_; };
extern "C" void ResetPartyMemberAnimationLoadEntry_ov000_02168268(struct Struct_ov000_02168230* loadEntry);

// USA: ResetPartyMemberAnimationLoadEntries_ov000_02168230
extern "C" ARM void ResetPartyMemberAnimationLoadEntries_ov000_02168230(char* battleScene) {
    int i;
    battleScene[REGION_OFFSET_0] = 0;
    for (i = 0; i < 4; i++) {
        ResetPartyMemberAnimationLoadEntry_ov000_02168268((struct Struct_ov000_02168230*)(battleScene + REGION_OFFSET_1 + i * 6));
    }
}
