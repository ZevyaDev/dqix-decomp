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
    unsigned char unknown_c8_3_ : 1;
};
extern struct Struct_02109bf4_6 gMusicManager_02109bf4;

struct Struct_020a9d78_3 {
    unsigned short zoneId_0_;
    short rotationY_2_;
    Vector3i position_4_;
    unsigned short brokenPotOrBarrelMask_10_;
    unsigned short openDoorMask_12_;
    unsigned char unknown_14_;
    signed char nearestNPCId_15_;
    short nearestNPCPositionX_16_;
    short nearestNPCPositionY_18_;
    short nearestNPCPositionZ_1a_;
};

struct Struct_020a9d78_4 {
    unsigned short unknown_0_;
    unsigned char unknown_2_[5];
    unsigned char unknown_7_;
    unsigned char unknown_8_[8];
    Vector3i unknown_10_;
    short unknown_1c_;
};

struct Struct_020a9d78 {
    short unknown_0_;
    short unknown_2_;
    short unknown_4_;
    signed char unknown_6_;
};

struct Struct_020a9d78_2 {
    unsigned char unknown_0_[Enum_020a9d78_32376];
    Struct_020a9d78 unknown_7e78_;
};

// USA: func_020a9d78
extern "C" ARM int func_020a9d78(void* arg0) {
    Struct_020a9d78_3* var0 = static_cast<Struct_020a9d78_3*>(arg0);
    GameState* var1 = GameState::GetInstance();
    Struct_020a9d78_4* var2 = static_cast<Struct_020a9d78_4*>(GetZoneEntry_0200fd0c(var1));

    var2->unknown_0_ = var0->zoneId_0_;
    var2->unknown_10_ = var0->position_4_;

    var2->unknown_1c_ = var0->rotationY_2_;
    var2->unknown_7_ = 1;

    void* var3 = GetZone3D_02012fe4();
    SetSavedOpenDoorMask_0201bc7c((struct Struct_0201bc7c*)var3, var0->openDoorMask_12_);
    SetSavedBrokenPotOrBarrelMask_0201bc88((struct Struct_0201bc88*)var3, var0->brokenPotOrBarrelMask_10_);

    gMusicManager_02109bf4.unknown_c8_3_ = (var0->unknown_14_ != 0);

    Struct_020a9d78* var4 = &reinterpret_cast<Struct_020a9d78_2*>(var1)->unknown_7e78_;
    var4->unknown_0_ = var0->nearestNPCPositionX_16_;
    var4->unknown_2_ = var0->nearestNPCPositionY_18_;
    var4->unknown_4_ = var0->nearestNPCPositionZ_1a_;
    var4->unknown_6_ = var0->nearestNPCId_15_;
    return 1;
}

void force_emission_of_vector3_copy_assignment_operator(Vector3fix* a)
{
    *a = *a;
}
