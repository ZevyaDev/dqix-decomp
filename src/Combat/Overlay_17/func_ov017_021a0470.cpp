#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "NitroSDK/Memory/AllocatorUnion.h"

#if defined(jpn)
#define func_02012da4 func_02012b6c
#endif

struct Struct_020545b8;
extern "C" void DestroyPartyMemberSlotAllocators_020545b8(struct Struct_020545b8* slot);
extern "C" int func_02012da4(AllocatorUnion*, void*);

extern AllocatorUnion gMainHeap_02114e20;
extern int gReleasedAllocatorIndices_ov017_021d68cc[];

// USA: DestroyGameResourcesAllocators_ov017_021a0470
extern "C" ARM void DestroyGameResourcesAllocators_ov017_021a0470(char* gameResources) {
#if defined(jpn)
 enum {Enum_ov017_021a0470_712=0xb8};
#else
 enum {Enum_ov017_021a0470_712=0x2c8};
#endif
	char* partyMemberSlots = gameResources + Enum_ov017_021a0470_712;
	int i = 0;
	partyMemberSlots = partyMemberSlots + 0x1000;
	for (; i < 4; i++) {
		DestroyPartyMemberSlotAllocators_020545b8((struct Struct_020545b8*)(partyMemberSlots + i * 0x5ec));
	}

	for (int j = 0; gReleasedAllocatorIndices_ov017_021d68cc[j] >= 0; j++) {
		int allocatorOffset = gReleasedAllocatorIndices_ov017_021d68cc[j] * 0x14;
		void* block = ((SafeAllocator*)(gameResources + 0x38 + allocatorOffset))->GetSignedAllocator();
		((SafeAllocator*)(gameResources + 0x38 + allocatorOffset))->Destroy();
		((SafeAllocator*)(gameResources + 0x38 + allocatorOffset))->ResetAllocatorPointer();
		if (block != NULL) {
			func_02012da4(&gMainHeap_02114e20, block);
		}
	}
}
