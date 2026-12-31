#include <globaldefs.h>

#if defined(jpn)
enum { Enum_020a9d78_32376 = 0x7c38 };
#else
enum { Enum_020a9d78_32376 = 0x7e78 };
#endif
#include "GameState/GameState.h"
#include "NitroSDK/Matrix.h"

extern "C" void* GetZoneEntry_0200fd0c(GameState* gameState);
extern "C" void* GetZone3D_02012fe4();
struct Struct_0201bc7c;
extern "C" void SetSavedOpenDoorMask_0201bc7c(struct Struct_0201bc7c* zone, unsigned short openDoorMask);
struct Struct_0201bc88;
extern "C" void SetSavedBrokenPotOrBarrelMask_0201bc88(struct Struct_0201bc88* zone, unsigned short brokenPotOrBarrelMask);

struct Struct_02109bf4_6 {
    unsigned char unknown_0_[0xc8];
    unsigned char unknown_c8_0_ : 1;
    unsigned char unknown_c8_1_ : 1;
    unsigned char unknown_c8_2_ : 1;
    unsigned char isMusicStopBlockPending_c8_3_ : 1;
};
extern struct Struct_02109bf4_6 gMusicManager_02109bf4;

struct Struct_020a9d78_3 {
    unsigned short zoneId_0_;
    short rotationY_2_;
    Vector3i position_4_;
    unsigned short brokenPotOrBarrelMask_10_;
    unsigned short openDoorMask_12_;
    unsigned char isMusicStopBlocked_14_;
    signed char nearestNPCId_15_;
    short nearestNPCPositionX_16_;
    short nearestNPCPositionY_18_;
    short nearestNPCPositionZ_1a_;
};

struct Struct_020a9d78_4 {
    unsigned short zoneId_0_;
    unsigned char unknown_2_[5];
    unsigned char hasPosition_7_;
    unsigned char unknown_8_[8];
    Vector3i position_10_;
    short rotationY_1c_;
};

struct Struct_020a9d78 {
    short x_0_;
    short y_2_;
    short z_4_;
    signed char npcId_6_;
};

struct Struct_020a9d78_2 {
    unsigned char unknown_0_[Enum_020a9d78_32376];
    Struct_020a9d78 pendingNPCPosition_7e78_;
};

// USA: RestoreQuickSaveZoneEntry_020a9d78
extern "C" ARM int RestoreQuickSaveZoneEntry_020a9d78(void* zoneEntryData) {
    Struct_020a9d78_3* savedZoneEntry = static_cast<Struct_020a9d78_3*>(zoneEntryData);
    GameState* gameState = GameState::GetInstance();
    Struct_020a9d78_4* zoneEntry = static_cast<Struct_020a9d78_4*>(GetZoneEntry_0200fd0c(gameState));

    zoneEntry->zoneId_0_ = savedZoneEntry->zoneId_0_;
    zoneEntry->position_10_ = savedZoneEntry->position_4_;

    zoneEntry->rotationY_1c_ = savedZoneEntry->rotationY_2_;
    zoneEntry->hasPosition_7_ = 1;

    void* zone = GetZone3D_02012fe4();
    SetSavedOpenDoorMask_0201bc7c((struct Struct_0201bc7c*)zone, savedZoneEntry->openDoorMask_12_);
    SetSavedBrokenPotOrBarrelMask_0201bc88((struct Struct_0201bc88*)zone, savedZoneEntry->brokenPotOrBarrelMask_10_);

    gMusicManager_02109bf4.isMusicStopBlockPending_c8_3_ = (savedZoneEntry->isMusicStopBlocked_14_ != 0);

    Struct_020a9d78* pendingNPCPosition = &reinterpret_cast<Struct_020a9d78_2*>(gameState)->pendingNPCPosition_7e78_;
    pendingNPCPosition->x_0_ = savedZoneEntry->nearestNPCPositionX_16_;
    pendingNPCPosition->y_2_ = savedZoneEntry->nearestNPCPositionY_18_;
    pendingNPCPosition->z_4_ = savedZoneEntry->nearestNPCPositionZ_1a_;
    pendingNPCPosition->npcId_6_ = savedZoneEntry->nearestNPCId_15_;
    return 1;
}

void force_emission_of_vector3_copy_assignment_operator(Vector3fix* a)
{
    *a = *a;
}
