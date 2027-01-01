#include <globaldefs.h>
#include "World/Object3D.h"

struct Struct_ov001_02164754 { int objectType_0_; char unknown_4_[8]; void* pObject_c_; };

// USA: SetEventActorScaleComponents_ov001_02164754
extern "C" ARM int SetEventActorScaleComponents_ov001_02164754(Struct_ov001_02164754* eventObjectSlots, int actorIndex, short x, short y, int z) {
    Struct_ov001_02164754* slot;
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
            ((Object3D*)object)->SetScale(x, y, z);
            return 1;
        case 6:
            object = slot->pObject_c_;
            if (object == 0) return 0;
            object = *(void**)((char*)object + 0x18);
            if (object == 0) return 0;
            ((Object3D*)object)->SetScale(x, y, z);
            return 1;
        default:
            return 0;
    }
}
