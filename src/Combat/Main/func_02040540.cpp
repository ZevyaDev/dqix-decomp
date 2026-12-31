#include <globaldefs.h>
#include "World/Object3D.h"

struct Struct_0203cec4;
extern "C" void DisableNPCSpriteTurnOnMove_0203ceb4(unsigned char* sprite);
extern "C" void SetNPCSpriteWalkAnimationEnabled_0203cec4(struct Struct_0203cec4* sprite, int isEnabled);

struct Struct_0203fc84;
extern "C" void SetNPCSpriteAlpha_0203fc84(struct Struct_0203fc84* sprite, int alpha);

struct Struct_02037d88_8;

struct Struct_02040540_2 {
    char unknown_0_[0x50];
    unsigned int flags_50_;
};

struct Struct_02040540_3 {
    char unknown_0_[0xac];
    unsigned short flags_ac_;
};

struct Struct_02040540 {
    char unknown_0_[0xc];
    unsigned int flags_c_;
};

struct Struct_0203d028_17 {
    unsigned int flags_0_;
    unsigned int moveDelay_4_;
    unsigned int unknown_8_;
    struct Struct_02040540* pPlacement_c_;
    unsigned int unknown_10_;
    struct Struct_0203cec4* pSprite_14_;
    struct Struct_02037d88_8* pModelObject_18_;
};

// USA: ApplyNPCPlacementFlags_02040540
extern "C" ARM void ApplyNPCPlacementFlags_02040540(struct Struct_0203d028_17* npc) {
    if (npc->pPlacement_c_ == NULL) return;
    npc->flags_0_ |= npc->pPlacement_c_->flags_c_;

    if (npc->pSprite_14_ != NULL) {
        if (npc->flags_0_ & 0x4) DisableNPCSpriteTurnOnMove_0203ceb4((unsigned char*)npc->pSprite_14_);
        if (npc->flags_0_ & 0x10) SetNPCSpriteWalkAnimationEnabled_0203cec4(npc->pSprite_14_, 1);
        if (npc->flags_0_ & 0x20) SetNPCSpriteAlpha_0203fc84((struct Struct_0203fc84*)npc->pSprite_14_, 0x10);
        if (npc->flags_0_ & 0x100) ((struct Struct_02040540_2*)npc->pSprite_14_)->flags_50_ |= 2;
        if (npc->flags_0_ & 0x400) ((struct Struct_02040540_2*)npc->pSprite_14_)->flags_50_ |= 4;
        if (npc->flags_0_ & 0x800) ((struct Struct_02040540_2*)npc->pSprite_14_)->flags_50_ |= 8;
    } else if (npc->pModelObject_18_ != NULL) {
        if (npc->flags_0_ & 0x4) ((struct Struct_02040540_3*)npc->pModelObject_18_)->flags_ac_ |= 4;
        if (npc->flags_0_ & 0x20) ((Object3D*)npc->pModelObject_18_)->SetInheritedAlpha(0x10);
    }

    if (npc->flags_0_ & 0x8) npc->moveDelay_4_ = 0;
}
