#ifndef COMBAT_COMBATANTMOTION_H
#define COMBAT_COMBATANTMOTION_H

#include <globaldefs.h>
#include "std_library_functions.h"

class Object3D;
struct Struct_02040c2c;
struct Struct_02040c2c_2;
struct Struct_02040c2c_3;

struct Struct_0203dd20 {
    unsigned int flags_0_;
    unsigned int moveDelay_4_;
    char unknown_8_[0x4];
    Struct_02040c2c* pPlacement_c_;
    Object3D* pHalo_10_;
    Struct_02040c2c_2* pSprite_14_;
    Struct_02040c2c_3* pModelObject_18_;
};

extern "C" void UpdateNPC_02040c2c(Struct_0203dd20* npc, void* camera,
                            int deltaTime, int tickCount);


#endif
