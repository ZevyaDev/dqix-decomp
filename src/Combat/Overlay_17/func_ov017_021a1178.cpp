#include <globaldefs.h>
#include "Resource/GameResources.h"

struct PartyMemberSlot_020542b4;
struct Struct_ov017_021a1178 {
    unsigned char unknown_0_[0x70];
};

extern "C" void InitPartyMemberSlotAllocators_020542b4(PartyMemberSlot_020542b4* slot, SafeAllocator* sourceAllocator, char* textureArena);

// USA: InitPartyMemberSlotAllocatorsByIndex_ov017_021a1178
extern "C" ARM void InitPartyMemberSlotAllocatorsByIndex_ov017_021a1178(GameResources* gameResources, int slotIndex) {
    GameResources* resources = gameResources;
    GameResources::Substruct_12C8* partyMemberSlot = &resources->substruct_array_12c8[slotIndex];
    int allocatorIndex = slotIndex + 1;
    SafeAllocator* sourceAllocator = &resources->allocator_array_38[allocatorIndex];
    Struct_ov017_021a1178* textureArenas = (Struct_ov017_021a1178*)resources->unknown_2cc_;
    InitPartyMemberSlotAllocators_020542b4((PartyMemberSlot_020542b4*)partyMemberSlot, sourceAllocator, (char*)&textureArenas[allocatorIndex]);
}
