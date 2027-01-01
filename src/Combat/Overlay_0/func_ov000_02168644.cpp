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

// USA: AddPartyMemberAnimationLoadEntry_ov000_02168644
extern "C" ARM void AddPartyMemberAnimationLoadEntry_ov000_02168644(char* battleScene, int memberIndex) {
    unsigned char entryIndex = *(unsigned char*)(battleScene + REGION_OFFSET_0);
    *(unsigned char*)(battleScene + REGION_OFFSET_0) = entryIndex + 1;
    struct Struct_ov000_02168230* loadEntry = (struct Struct_ov000_02168230*)(battleScene + REGION_OFFSET_1 + entryIndex * 6);
    ResetPartyMemberAnimationLoadEntry_ov000_02168268(loadEntry);
    loadEntry->memberIndex_0_ = (signed char)memberIndex;
}
