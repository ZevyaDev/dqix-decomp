#include <globaldefs.h>
#include <NitroSDK/Matrix.h>

struct Struct_0203de84 : Vector3i {};
struct NPC_0203de84_2;
extern "C" void GetNPCPosition_020406f8(Struct_0203de84* outPosition, NPC_0203de84_2* npc);

struct Struct_ov001_02164418 { int objectType_0_; char unknown_4_[8]; void* pObject_c_; };

// USA: GetEventActorPosition_ov001_02164418
extern "C" ARM int GetEventActorPosition_ov001_02164418(Struct_ov001_02164418* eventObjectSlots, int actorIndex, Vector3i* outPosition) {
    Struct_ov001_02164418* slot;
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
            *outPosition = *(Vector3i*)((char*)object + 0x44);
            return 1;
        case 2:
        case 6: {
            Struct_0203de84 npcPosition;
            object = slot->pObject_c_;
            if (object == 0) return 0;
            GetNPCPosition_020406f8(&npcPosition, (NPC_0203de84_2*)object);
            *outPosition = npcPosition;
            return 1;
        }
        default:
            return 0;
    }
}
