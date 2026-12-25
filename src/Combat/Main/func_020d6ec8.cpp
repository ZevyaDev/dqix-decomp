#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

struct Struct_020d6ec8;
extern "C" void ResetCombatantSlots_020d6f44(Struct_020d6ec8* combatantSlots);

// USA: InitCombatantSlotsAllocator_020d6ec8
extern "C" ARM void InitCombatantSlotsAllocator_020d6ec8(Struct_020d6ec8* combatantSlots, SafeAllocator* allocator) {
    ((SafeAllocator*)((char*)combatantSlots + 0xa28))->ResetAllocatorPointer();
    void* heapMemory = allocator->Allocate(0x6000);
    ((SafeAllocator*)((char*)combatantSlots + 0xa28))->CreateTypeA(heapMemory, 0x6000);
    ResetCombatantSlots_020d6f44(combatantSlots);
}
