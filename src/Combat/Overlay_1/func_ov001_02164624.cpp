#include <globaldefs.h>
#include "World/Object3D.h"

struct Struct_02059cfc_4;

struct Struct_ov001_02164624 { int objectType_0_; char unknown_4_[8]; void* pObject_c_; };

// USA: HasEventActorAnimationStopped_ov001_02164624
extern "C" ARM int HasEventActorAnimationStopped_ov001_02164624(Struct_ov001_02164624* eventObjectSlots, int actorIndex) {
    if (actorIndex < 0 || actorIndex >= 0x20) return 0;
    Struct_ov001_02164624* slot = eventObjectSlots + actorIndex;
    switch (slot->objectType_0_) {
        case 0: case 1: case 4: case 5: {
            void* object = slot->pObject_c_;
            if (object == NULL) return 0;
            return ((Object3D*)((struct Struct_02059cfc_4*)object))->HasAnimationStopped();
        }
        case 6: {
            void* npc = slot->pObject_c_;
            if (npc == NULL) return 0;
            void* modelObject = *(void**)((char*)npc + 0x18);
            if (modelObject == NULL) return 0;
            return ((Object3D*)((struct Struct_02059cfc_4*)modelObject))->HasAnimationStopped();
        }
        default:
            return 0;
    }
}
