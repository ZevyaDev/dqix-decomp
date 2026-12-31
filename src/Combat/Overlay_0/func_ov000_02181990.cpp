#include <globaldefs.h>

extern "C" void* GetEffectObjectSlot_ov025_021e8cf0(char* bactResources, int slotIndex);
extern void* gBACTState_ov025_021ef994;

// USA: CollectEffectObjectIndex_ov000_02181990
extern "C" ARM int CollectEffectObjectIndex_ov000_02181990(int slotIndex, int* indices) {
    void* slot = GetEffectObjectSlot_ov025_021e8cf0((char*)gBACTState_ov025_021ef994, slotIndex);
    if (!slot) {
        return 0;
    }
    *indices = *(int*)slot;
    return 1;
}
