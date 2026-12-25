#include <globaldefs.h>
#include "World/Object3D.h"

struct Struct_02040668 {
    char unknown_0_[0x14];
    void* pSprite_14_;
    void* pModelObject_18_;
    void* pGameObject_1c_;
};

// USA: ShowNPC_02040668
extern "C" ARM void ShowNPC_02040668(struct Struct_02040668* npc) {
    if (npc->pSprite_14_ != NULL) {
        *(unsigned int*)((char*)npc->pSprite_14_ + 0x50) &= ~1;
        return;
    }
    if (npc->pModelObject_18_ != NULL) {
        ((Object3D*)((unsigned char*)npc->pModelObject_18_))->MakeVisible();
        return;
    }
    if (npc->pGameObject_1c_ != NULL) {
        ((Object3D*)((unsigned char*)npc->pGameObject_1c_))->MakeVisible();
    }
}
