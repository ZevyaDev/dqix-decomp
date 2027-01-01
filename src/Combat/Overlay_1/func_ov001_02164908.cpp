#include <globaldefs.h>
#include "World/Object3D.h"

struct Struct_02037d88_8;
struct Struct_0203fc84;
extern "C" void SetNPCSpriteAlpha_0203fc84(struct Struct_0203fc84* sprite, int alpha);

struct Struct_ov001_02164908 {
    int objectType_0_;
    char unknown_4_[8];
    void* pObject_c_;
};

struct Struct_ov001_02164908_2 {
    char unknown_0_[0x14];
    void* pSprite_14_;
    void* pModelObject_18_;
};

// USA: SetEventActorAlpha_ov001_02164908
extern "C" ARM int SetEventActorAlpha_ov001_02164908(struct Struct_ov001_02164908* eventObjectSlots, int actorIndex, int alpha) {
    struct Struct_ov001_02164908* slot;
    void* object;
    void* npcVisual;
    if (actorIndex < 0 || actorIndex >= 0x20) return 0;
    slot = &eventObjectSlots[actorIndex];
    switch (slot->objectType_0_) {
    case 0:
    case 1:
    case 4:
    case 5:
        object = slot->pObject_c_;
        if (object == 0) return 0;
        ((Object3D*)((struct Struct_02037d88_8*)object))->SetInheritedAlpha(alpha);
        return 1;
    case 6:
        object = slot->pObject_c_;
        if (object == 0) return 0;
        npcVisual = ((struct Struct_ov001_02164908_2*)object)->pModelObject_18_;
        if (npcVisual == 0) return 0;
        ((Object3D*)((struct Struct_02037d88_8*)npcVisual))->SetInheritedAlpha(alpha);
        return 1;
    case 2:
        object = slot->pObject_c_;
        if (object == 0) return 0;
        npcVisual = ((struct Struct_ov001_02164908_2*)object)->pSprite_14_;
        if (npcVisual == 0) return 0;
        SetNPCSpriteAlpha_0203fc84((struct Struct_0203fc84*)npcVisual, alpha);
    default:
        return 0;
    }
}
