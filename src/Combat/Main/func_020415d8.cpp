#include <globaldefs.h>

extern "C" void InitPartyMember_02037d10(void*);

struct Struct_020415d8 {
    unsigned short flags_0_;
#if defined(jpn)
    char unknown_2_[0x2c2];
#else
    char unknown1_2_[0x2ce];
#endif
    unsigned short flags_2d0_;
    char unknown_2d2_[2];
    int targetFacing_2d4_;
    char unknown_2d8_[0xc];
    int unknown_2e4_;
    unsigned char animationIndex_2e8_;
    char unknown_2e9_[3];
    int moveSpeed_2ec_;
    unsigned char isHidden_2f0_;
    char unknown_2f1_[3];
    int pAnimationName_2f4_;
};

// USA: InitNPCGameObject_020415d8
extern "C" ARM void InitNPCGameObject_020415d8(struct Struct_020415d8* partyMember) {
    InitPartyMember_02037d10(partyMember);
    partyMember->flags_2d0_ = 0;
    partyMember->targetFacing_2d4_ = 0;
    partyMember->unknown_2e4_ = 0;
    partyMember->animationIndex_2e8_ = 0;
    partyMember->pAnimationName_2f4_ = 0;
    partyMember->moveSpeed_2ec_ = 0x7a;
    partyMember->isHidden_2f0_ = 0;
    partyMember->flags_0_ |= 0x4000;
    partyMember->flags_0_ &= ~0x80;
}
