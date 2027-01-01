#include <globaldefs.h>
#include "NitroSDK/Memory/AllocatorUnion.h"

struct Struct_ov015_0218b9ac { int unknown_0_; int unknown_4_; };
struct Struct_ov015_0218b6bc { void* unknown_0_; Struct_ov015_0218b9ac* pPresets_4_; void* unknown_8_; int presetCount_c_; };

extern "C" void* AllocateRoundedSize_02012d88(AllocatorUnion* allocator, unsigned int size);
extern AllocatorUnion gMainHeap_02114e20;

// USA: AllocateViewerPresets_ov015_0218b9ac
extern "C" ARM void AllocateViewerPresets_ov015_0218b9ac(struct Struct_ov015_0218b6bc* menuTables, int capacity) {
	menuTables->pPresets_4_ = (Struct_ov015_0218b9ac*)AllocateRoundedSize_02012d88(&gMainHeap_02114e20, capacity * 8);
	menuTables->presetCount_c_ = 0;
}
