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

// USA: func_ov017_021d2d00
extern "C" ARM void func_ov017_021d2d00(Struct_ov017_021d2d00* arg0, Struct_ov017_021d2d00* arg1) {
    arg0->kind_0_ = arg1->kind_0_;
    arg0->effectKind_1_ = arg1->effectKind_1_;
    arg0->secondEffectKind_2_ = arg1->secondEffectKind_2_;
    arg0->holderIndex_3_ = arg1->holderIndex_3_;
    arg0->memberIndex_4_ = arg1->memberIndex_4_;
    arg0->memberIndex_5_ = arg1->memberIndex_5_;
    arg0->memberIndex_6_ = arg1->memberIndex_6_;
    arg0->memberCount_7_ = arg1->memberCount_7_;
    arg0->recoveryAmounts_8_ = arg1->recoveryAmounts_8_;
    arg0->recoveryAmounts_a_ = arg1->recoveryAmounts_a_;
    arg0->recoveryAmounts_c_ = arg1->recoveryAmounts_c_;
    arg0->protagonistObjectIndex_e_ = arg1->protagonistObjectIndex_e_;
}
