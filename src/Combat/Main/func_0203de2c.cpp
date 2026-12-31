#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" void StageNPCSpriteTextureData_0203f430(void* sprite);
struct Struct_0203de2c;

struct Struct_0203de2c_2 {
    char unknown_0_[0x14];
    void* pSprite_14_;
    void* pModelObject_18_;
};
struct Struct_0203de2c_3 {
    char unknown_0_[0xc];
    struct Struct_0203de2c_2* npcs_c_[0x20];
};

// USA: StageAllNPCTextureData_0203de2c
extern "C" ARM void StageAllNPCTextureData_0203de2c(struct Struct_0203de2c_3* npcManager) {
    int i;
    GameState::GetInstance();
    for (i = 0; i < 0x20; i++) {
        struct Struct_0203de2c_2* npc = npcManager->npcs_c_[i];
        if (npc == NULL) continue;
        if (npc->pSprite_14_ != NULL) {
            StageNPCSpriteTextureData_0203f430(npc->pSprite_14_);
        } else if (npc->pModelObject_18_ != NULL) {
            ((Object3D*)((struct Struct_0203de2c*)npc->pModelObject_18_))->StageTextureData();
        }
    }
}
