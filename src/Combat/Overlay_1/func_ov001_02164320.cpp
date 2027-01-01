#include <globaldefs.h>

struct Struct_0203d028_16;
struct NPC_0203e2c4_2;
extern "C" void SetObject3DRotation_0203db34(unsigned char* object, int x, int y, int z);
extern "C" void SetNPCRotation_0204085c(struct Struct_0203d028_16* npc, int x, int y, int z);
extern "C" void SetNPCFacingInstantly_02040b2c(struct NPC_0203e2c4_2* npc, int angle);

struct Struct_ov001_02164320 {
    int objectType_0_;
    char unknown_4_[8];
    unsigned char* pObject_c_;
};

// USA: SetEventActorRotation_ov001_02164320
extern "C" ARM int SetEventActorRotation_ov001_02164320(struct Struct_ov001_02164320* eventObjectSlots, int actorIndex, int x, int y, int z) {
    struct Struct_ov001_02164320* slot;
    unsigned char* object;

    if (actorIndex < 0 || actorIndex >= 0x20) {
        return 0;
    }
    slot = &eventObjectSlots[actorIndex];
    switch (slot->objectType_0_) {
    case 4:
    case 5:
        object = slot->pObject_c_;
        if (object == NULL) return 0;
        SetObject3DRotation_0203db34(object, x, y, z);
        return 1;
    case 0:
        object = slot->pObject_c_;
        if (object == NULL) return 0;
        SetObject3DRotation_0203db34(object, x, y, z);
        return 1;
    case 1:
        object = slot->pObject_c_;
        if (object == NULL) return 0;
        SetObject3DRotation_0203db34(object, x, y, z);
        return 1;
    case 2:
    case 6:
        object = slot->pObject_c_;
        if (object == NULL) return 0;
        SetNPCRotation_0204085c((struct Struct_0203d028_16*)object, x, y, z);
        SetNPCFacingInstantly_02040b2c((struct NPC_0203e2c4_2*)slot->pObject_c_, y);
        return 1;
    }
    return 0;
}
