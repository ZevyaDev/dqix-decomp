#include <globaldefs.h>

struct Struct_ov000_02168230 { signed char memberIndex_0_; unsigned char step_1_; short standRunAnimationLoadTaskId_2_; short battleAnimationLoadTaskId_4_; };

// USA: ResetPartyMemberAnimationLoadEntry_ov000_02168268
extern "C" ARM void ResetPartyMemberAnimationLoadEntry_ov000_02168268(struct Struct_ov000_02168230* loadEntry) {
    loadEntry->memberIndex_0_ = -1;
    loadEntry->step_1_ = 0;
    loadEntry->standRunAnimationLoadTaskId_2_ = -1;
    loadEntry->battleAnimationLoadTaskId_4_ = -1;
}
