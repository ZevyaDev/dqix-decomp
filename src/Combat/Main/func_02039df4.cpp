#include <globaldefs.h>
#if defined(jpn)
enum { Enum_02039df4_462 = 0x1c2 };
#else
enum { Enum_02039df4_462 = 0x1ce };
#endif

#include "GameState/GameState.h"

extern "C" GameObject* GetCompanionByIndex_0200ff58(GameState* gameState, int index);

struct Struct_02039df4;

struct Struct_02037d88_9;

struct Struct_02037d88_8;

struct Struct_02037d88_10 {
    char unknown_0_[4];
    short objectIndex_4_;
    char unknown_6_[0xc2 - 6];
    unsigned char unknown_c2_0_ : 5;
    unsigned char isInBattle_c2_5_ : 1;
    unsigned char unknown_c2_6_ : 2;
    char unknown_c3_[Enum_02039df4_462 - 0xc3];
    unsigned char flags_1ce_;
};

// USA: HideCompanionInNoCompanionZone_02039df4
extern "C" ARM void HideCompanionInNoCompanionZone_02039df4(struct Struct_02037d88_10* partyMember) {
    int zoneGroup;
    GameObject* companion;

    if (partyMember->isInBattle_c2_5_) return;
    companion = GetCompanionByIndex_0200ff58(GameState::GetInstance(), partyMember->objectIndex_4_);
    if (companion == NULL) return;
    zoneGroup = ((Object3D*)((struct Struct_02039df4*)partyMember))->GetField06() / 100;
    if (zoneGroup != 0x2b && zoneGroup != 0x2d && zoneGroup != 0x40 && zoneGroup != 0x29) return;
    partyMember->flags_1ce_ |= 4;
    ((Object3D*)((struct Struct_02037d88_9*)partyMember))->TransitionInheritedAlpha(0, 0);
    ((Object3D*)((struct Struct_02037d88_8*)partyMember))->SetInheritedAlpha(0);
}
