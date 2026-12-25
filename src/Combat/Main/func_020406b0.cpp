#include <globaldefs.h>
#include "World/Object3D.h"

struct Struct_020406b0 {
    char unknown_0_[0x14];
    void* pSprite_14_;
    void* pModelObject_18_;
    void* pGameObject_1c_;
};

// USA: HideNPC_020406b0
extern "C" ARM void HideNPC_020406b0(struct Struct_020406b0* npc) {
    if (npc->pSprite_14_ != NULL) {
        *(unsigned int*)((char*)npc->pSprite_14_ + 0x50) |= 1;
        return;
    }
    if (npc->pModelObject_18_ != NULL) {
        ((Object3D*)((unsigned char*)npc->pModelObject_18_))->MakeHidden();
        return;
    }
    if (npc->pGameObject_1c_ != NULL) {
        ((Object3D*)((unsigned char*)npc->pGameObject_1c_))->MakeHidden();
    }
}
