#include <globaldefs.h>

struct Struct_ov017_021d2d00 {
    unsigned char kind_0_;
    unsigned char effectKind_1_;
    unsigned char secondEffectKind_2_;
    signed char holderIndex_3_;
    unsigned char memberIndex_4_;
    unsigned char memberIndex_5_;
    unsigned char memberIndex_6_;
    signed char memberCount_7_;
    unsigned short recoveryAmounts_8_;
    unsigned short recoveryAmounts_a_;
    unsigned short recoveryAmounts_c_;
    signed char protagonistObjectIndex_e_;
};

// USA: CopyMemberRecovery_ov017_021d2d00
extern "C" ARM void CopyMemberRecovery_ov017_021d2d00(Struct_ov017_021d2d00* destination, Struct_ov017_021d2d00* source) {
    destination->kind_0_ = source->kind_0_;
    destination->effectKind_1_ = source->effectKind_1_;
    destination->secondEffectKind_2_ = source->secondEffectKind_2_;
    destination->holderIndex_3_ = source->holderIndex_3_;
    destination->memberIndex_4_ = source->memberIndex_4_;
    destination->memberIndex_5_ = source->memberIndex_5_;
    destination->memberIndex_6_ = source->memberIndex_6_;
    destination->memberCount_7_ = source->memberCount_7_;
    destination->recoveryAmounts_8_ = source->recoveryAmounts_8_;
    destination->recoveryAmounts_a_ = source->recoveryAmounts_a_;
    destination->recoveryAmounts_c_ = source->recoveryAmounts_c_;
    destination->protagonistObjectIndex_e_ = source->protagonistObjectIndex_e_;
}
