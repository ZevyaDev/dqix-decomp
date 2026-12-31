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

// USA: func_ov000_02168230
extern "C" ARM void func_ov000_02168230(char* arg0) {
    int var0;
    arg0[REGION_OFFSET_0] = 0;
    for (var0 = 0; var0 < 4; var0++) {
        ResetPartyMemberAnimationLoadEntry_ov000_02168268((struct Struct_ov000_02168230*)(arg0 + REGION_OFFSET_1 + var0 * 6));
    }
}
