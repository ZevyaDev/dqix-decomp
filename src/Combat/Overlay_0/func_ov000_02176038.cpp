#include <globaldefs.h>

struct Struct_ov000_02176038 { char unknown_0_[0xb3]; unsigned char callToArmsFlags_b3_; };

extern "C" int ReleaseCallToArms_02092b34(void*);

// USA: ReleaseBattleUICallToArms_ov000_02176038
extern "C" ARM int ReleaseBattleUICallToArms_ov000_02176038(struct Struct_ov000_02176038* battleUI) {
    battleUI->callToArmsFlags_b3_ |= 0x8;
    return ReleaseCallToArms_02092b34((char*)battleUI + 0x7c);
}
