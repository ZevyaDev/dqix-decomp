#include <globaldefs.h>

#if defined(jpn)
#define REGION_OFFSET_0 0x6e8
#else
#define REGION_OFFSET_0 0x4f4
#endif

struct Struct_ov000_02162c90 { char unknown_0_[REGION_OFFSET_0]; int isMemberInputDone_4f4_; };

// USA: SetMemberInputDone_ov000_02162c90
extern "C" ARM void SetMemberInputDone_ov000_02162c90(char* battleScene, int memberIndex, int isInputDone) {
    int isPartyMember = (memberIndex >= 0 && memberIndex <= 3);
    if (isPartyMember) {
        ((struct Struct_ov000_02162c90*)(battleScene + memberIndex * 4 + 0x5000))->isMemberInputDone_4f4_ = isInputDone;
    }
}
