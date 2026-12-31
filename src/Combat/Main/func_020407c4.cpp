#include <globaldefs.h>
#include "Combat/EntryGetterTypes.h"

extern "C" void __clear(void* arg0, int arg1);

extern "C" int GetSpriteFacing_0203cdd0(struct Struct_0203cdd0* sprite);

struct Struct_020407c4 { unsigned int components_0_[3]; };

struct Struct_020407c4_2 {
    unsigned char unknown_0_[0x14];
    void* pSprite_14_;
    unsigned char* pModelObject_18_;
    unsigned char* pGameObject_1c_;
};

// USA: GetNPCRotation_020407c4
extern "C" ARM void GetNPCRotation_020407c4(struct Struct_020407c4* outRotation, struct Struct_020407c4_2* npc) {
    Struct_020407c4 rotation;
    if (npc->pSprite_14_ != NULL) {
        __clear(&rotation, 0xc);
        rotation.components_0_[1] = GetSpriteFacing_0203cdd0((struct Struct_0203cdd0*)npc->pSprite_14_);
        *outRotation = rotation;
        return;
    }
    if (npc->pModelObject_18_ != NULL) {
        *outRotation = *(struct Struct_020407c4*)(npc->pModelObject_18_ + 0x50);
        return;
    }
    if (npc->pGameObject_1c_ != NULL) {
        *outRotation = *(struct Struct_020407c4*)(npc->pGameObject_1c_ + 0x50);
        return;
    }
    {
        Struct_020407c4 zeroRotation;
        zeroRotation.components_0_[0] = 0;
        zeroRotation.components_0_[1] = 0;
        zeroRotation.components_0_[2] = 0;
        *outRotation = zeroRotation;
    }
}
