#include <globaldefs.h>

struct Struct_ov000_0215f500 { unsigned short unknown_0_[7]; };

struct Struct_ov000_0215f500_2 {
    unsigned short actionId_0_;
    unsigned short originalActionId_2_;
    short stolenItemId_4_;
    short messageCombatantIndex_6_;
    unsigned char actorCount_8_;
    unsigned char targetCount_9_;
    unsigned char flags_a_;
    unsigned char flags_b_;
    unsigned char flags_c_;
    int pFirstActor_10_;
    int pFirstTarget_14_;
    struct Struct_ov000_0215f500 messageIds_18_;
};

// USA: CopyBattleAction_ov000_0215f500
extern "C" ARM struct Struct_ov000_0215f500_2* CopyBattleAction_ov000_0215f500(struct Struct_ov000_0215f500_2* destination, struct Struct_ov000_0215f500_2* source) {
    destination->actionId_0_ = source->actionId_0_;
    destination->originalActionId_2_ = source->originalActionId_2_;
    destination->stolenItemId_4_ = source->stolenItemId_4_;
    destination->messageCombatantIndex_6_ = source->messageCombatantIndex_6_;
    destination->actorCount_8_ = source->actorCount_8_;
    destination->targetCount_9_ = source->targetCount_9_;
    destination->flags_a_ = source->flags_a_;
    destination->flags_b_ = source->flags_b_;
    destination->flags_c_ = source->flags_c_;
    destination->pFirstActor_10_ = source->pFirstActor_10_;
    destination->pFirstTarget_14_ = source->pFirstTarget_14_;
    destination->messageIds_18_ = source->messageIds_18_;
    return destination;
}
