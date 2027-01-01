#include <globaldefs.h>
#include "World/Object3D.h"

struct Struct_ov001_021649d4 { int objectType_0_; char unknown_4_[8]; void* pObject_c_; };
struct Struct_020484f8_3;

// USA: SetEventActorRadius_ov001_021649d4
extern "C" ARM int SetEventActorRadius_ov001_021649d4(Struct_ov001_021649d4* eventObjectSlots, int actorIndex, int radius) {
    if (actorIndex < 0 || actorIndex >= 0x20) {
        return 0;
    }
    int objectType = eventObjectSlots[actorIndex].objectType_0_;
    Struct_ov001_021649d4* slot = &eventObjectSlots[actorIndex];
    if (objectType != 1) {
        goto fail;
    }
    {
        void* object = slot->pObject_c_;
        if (object == NULL) {
            return 0;
        }
        ((Object3D*)((Struct_020484f8_3*)object))->SetRadius(radius);
        return 1;
    }
fail:
    return 0;
}
