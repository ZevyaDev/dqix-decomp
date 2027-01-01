#include <globaldefs.h>
#include "NitroSDK/Matrix.h"

struct Struct_020407c4 { unsigned int components_0_[3]; };
struct Struct_020407c4_2;
extern "C" void GetNPCRotation_020407c4(Struct_020407c4* outRotation, Struct_020407c4_2* npc);

struct Struct_ov001_021644c8 { int objectType_0_; char unknown_4_[8]; void* pObject_c_; };

// USA: GetEventActorRotation_ov001_021644c8
extern "C" ARM int GetEventActorRotation_ov001_021644c8(Struct_ov001_021644c8* eventObjectSlots, int actorIndex, Vector3i* outRotation) {
    Struct_ov001_021644c8* slot;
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
            *outRotation = *(Vector3i*)((char*)object + 0x50);
            return 1;
        case 2:
        case 6: {
            Struct_020407c4 npcRotation;
            object = slot->pObject_c_;
            if (object == 0) return 0;
            GetNPCRotation_020407c4(&npcRotation, (Struct_020407c4_2*)object);
            *outRotation = *(Vector3i*)&npcRotation;
            return 1;
        }
        default:
            return 0;
    }
}
