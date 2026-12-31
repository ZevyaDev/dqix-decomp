#include <globaldefs.h>
#include "World/Object3D.h"

struct Struct_ov001_02164808_2 { int objectType_0_; char unknown_4_[8]; unsigned char* pObject_c_; };
struct Struct_ov001_02164808 { int x_0_, y_4_, z_8_; };

// USA: GetEventActorScale_ov001_02164808
extern "C" ARM int GetEventActorScale_ov001_02164808(struct Struct_ov001_02164808_2* eventObjectSlots, int actorIndex, struct Struct_ov001_02164808* outScale) {
    struct Struct_ov001_02164808_2* slot;
    unsigned char* object;
    unsigned char* modelObject;

    if (actorIndex < 0 || actorIndex >= 0x20) {
        return 0;
    }
    slot = &eventObjectSlots[actorIndex];
    switch (slot->objectType_0_) {
    case 0:
    case 1:
    case 4:
    case 5: {
        object = slot->pObject_c_;
        if (object == NULL) return 0;
        Vector3fix scale = ((Object3D*)object)->GetScale();
        outScale->x_0_ = scale.x;
        outScale->y_4_ = scale.y;
        outScale->z_8_ = scale.z;
        return 1;
    }
    case 6: {
        object = slot->pObject_c_;
        if (object == NULL) return 0;
        modelObject = *(unsigned char**)(object + 0x18);
        if (modelObject == NULL) return 0;
        Vector3fix modelScale = ((Object3D*)modelObject)->GetScale();
        outScale->x_0_ = modelScale.x;
        outScale->y_4_ = modelScale.y;
        outScale->z_8_ = modelScale.z;
        return 1;
    }
    }
    return 0;
}
