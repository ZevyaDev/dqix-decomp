#include <globaldefs.h>

struct Struct_ov000_0215f500 { unsigned short unknown_0_[7]; };

struct Struct_ov000_0215f500_2 {
    unsigned short unknown_0_;
    unsigned short originalActionId_2_;
    short stolenItemId_4_;
    short messageCombatantIndex_6_;
    unsigned char actorCount_8_;
    unsigned char targetCount_9_;
    unsigned char unknown_a_;
    unsigned char flags_b_;
    unsigned char flags_c_;
    int pFirstActor_10_;
    int pFirstTarget_14_;
    struct Struct_ov000_0215f500 unknown_18_;
};

// USA: func_ov000_0215f500
extern "C" ARM struct Struct_ov000_0215f500_2* func_ov000_0215f500(struct Struct_ov000_0215f500_2* arg0, struct Struct_ov000_0215f500_2* arg1) {
    arg0->unknown_0_ = arg1->unknown_0_;
    arg0->originalActionId_2_ = arg1->originalActionId_2_;
    arg0->stolenItemId_4_ = arg1->stolenItemId_4_;
    arg0->messageCombatantIndex_6_ = arg1->messageCombatantIndex_6_;
    arg0->actorCount_8_ = arg1->actorCount_8_;
    arg0->targetCount_9_ = arg1->targetCount_9_;
    arg0->unknown_a_ = arg1->unknown_a_;
    arg0->flags_b_ = arg1->flags_b_;
    arg0->flags_c_ = arg1->flags_c_;
    arg0->pFirstActor_10_ = arg1->pFirstActor_10_;
    arg0->pFirstTarget_14_ = arg1->pFirstTarget_14_;
    arg0->unknown_18_ = arg1->unknown_18_;
    return arg0;
}
