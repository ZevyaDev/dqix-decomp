#include <globaldefs.h>
#include "World/Object3D.h"

struct Struct_ov001_02164578 { int objectType_0_; char unknown_4_[8]; void* pObject_c_; };

// USA: SetEventActorAnimation_ov001_02164578
extern "C" ARM int SetEventActorAnimation_ov001_02164578(Struct_ov001_02164578* eventObjectSlots, int actorIndex, void* animationName, int animationFlags) {
    Struct_ov001_02164578* slot;
    void* object;
    if (actorIndex < 0 || actorIndex >= 0x20) return 0;
    slot = &eventObjectSlots[actorIndex];
    switch (slot->objectType_0_) {
        case 0:
        case 1:
        case 4:
        case 5:
            object = slot->pObject_c_;
            if (object == 0) return 0;
            ((Object3D*)object)->MaybeSetRegularAnimation((char const*)animationName, animationFlags);
            return 1;
        case 6:
            object = slot->pObject_c_;
            if (object == 0) return 0;
            object = *(void**)((char*)object + 0x18);
            if (object == 0) return 0;
            ((Object3D*)object)->MaybeSetRegularAnimation((char const*)animationName, animationFlags);
            return 1;
        default:
            return 0;
    }
}
