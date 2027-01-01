#include <globaldefs.h>
#include "Resource/Script.h"

struct Struct_02099ef4 { int unknown_0_; union { int unknown_0_; float unknown1_0_; } unknown_4_; };

struct Struct_0201c1c8;

struct Struct_0201d530;
struct Vector3s;

struct Struct_02109a54 {
    unsigned char weaponType_0_;
    unsigned char stowedBoneSlot_1_;
    short stowedPosition_2_[3];
    short stowedRotation_8_[3];
    unsigned char heldBoneSlot_e_;
    char unknown_f_;
    short heldPosition_10_[3];
    short heldRotation_16_[3];
};

extern struct Struct_02109a54 gWeaponPlacements_02109a54[];

// USA: RunSetWeaponPlacementCommand_02099ef4
extern "C" ARM int RunSetWeaponPlacementCommand_02099ef4(struct Struct_02099ef4* params) {
    int weaponType;
    struct Struct_02109a54* placement;
    struct Struct_02099ef4* nextParam;

    weaponType = ((Script::Parameter*)((struct Struct_0201c1c8*)params))->ToInt();
    placement = &gWeaponPlacements_02109a54[weaponType];
    placement->weaponType_0_ = (unsigned char)weaponType;

    placement->stowedBoneSlot_1_ = (unsigned char)((Script::Parameter*)((struct Struct_0201c1c8*)(params + 1)))->ToInt();

    nextParam = (struct Struct_02099ef4*)(Struct_0201d530*)((Script::Parameter*)((struct Struct_0201d530*)(params + 2)))->ToVec3fix16((Vector3s*)placement->stowedPosition_2_);
    nextParam = (struct Struct_02099ef4*)(Struct_0201d530*)((Script::Parameter*)((struct Struct_0201d530*)nextParam))->ToVec3fix16((Vector3s*)placement->stowedRotation_8_);

    placement->heldBoneSlot_e_ = (unsigned char)((Script::Parameter*)((struct Struct_0201c1c8*)nextParam))->ToInt();

    nextParam = (struct Struct_02099ef4*)(Struct_0201d530*)((Script::Parameter*)((struct Struct_0201d530*)(nextParam + 1)))->ToVec3fix16((Vector3s*)placement->heldPosition_10_);
    (Struct_0201d530*)((Script::Parameter*)((struct Struct_0201d530*)nextParam))->ToVec3fix16((Vector3s*)placement->heldRotation_16_);

    return 1;
}
