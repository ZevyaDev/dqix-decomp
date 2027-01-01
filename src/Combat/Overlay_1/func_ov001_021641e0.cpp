#include <globaldefs.h>

// USA: StoreNPCInEventObjectSlot_ov001_021641e0
extern "C" ARM int StoreNPCInEventObjectSlot_ov001_021641e0(void* eventObjectSlot, int objectType, int objectIndex, int npc) {
    if (npc == 0)
        return 0;
    *(int*)((char*)eventObjectSlot + 0x0) = objectType;
    switch (objectType) {
    case 2:
    case 6:
        *(int*)((char*)eventObjectSlot + 0x4) = objectIndex;
        *(int*)((char*)eventObjectSlot + 0xc) = npc;
        return 1;
    default:
        return 0;
    }
}
