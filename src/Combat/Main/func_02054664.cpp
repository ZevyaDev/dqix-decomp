#include <globaldefs.h>
#include "World/Object3D.h"

extern "C" void InitPartyMember_02037d10(void *partyMember);

struct Struct_02054664 {
    unsigned short flags_0_;
    #if defined(jpn)
    char unknown_2_[0x2c2];
#else
    char unknown1_2_[0x2ce];
#endif
    signed char leaderObjectIndex_2d0_;
    signed char followerIndex_2d1_;
    signed char partyOrderIndex_2d2_;
};

// USA: InitCompanion_02054664
extern "C" ARM void InitCompanion_02054664(struct Struct_02054664 *companion) {
    InitPartyMember_02037d10(companion);
    companion->flags_0_ |= 0x1000;
    companion->leaderObjectIndex_2d0_ = -1;
    companion->followerIndex_2d1_ = -1;
    companion->partyOrderIndex_2d2_ = 0;
    ((Object3D*)((unsigned char *)companion))->EnableFlag(0x80);
}
