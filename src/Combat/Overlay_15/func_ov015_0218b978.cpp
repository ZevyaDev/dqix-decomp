#include <globaldefs.h>
#include "NitroSDK/Memory/AllocatorUnion.h"

struct Struct_ov015_0218b5a0 { void* pEntries_0_; int unknown_4_; int entryCount_8_; };

extern "C" void FreeViewerMenuTables_ov015_0218b828(struct Struct_ov015_0218b5a0* menuTables, int arg1);
extern "C" void* AllocateRoundedSize_02012d88(AllocatorUnion* allocator, unsigned int size);
extern AllocatorUnion gMainHeap_02114e20;

// USA: AllocateViewerMenuEntries_ov015_0218b978
extern "C" ARM void AllocateViewerMenuEntries_ov015_0218b978(struct Struct_ov015_0218b5a0* menuTables, int capacity) {
    FreeViewerMenuTables_ov015_0218b828(menuTables, capacity);
    menuTables->pEntries_0_ = AllocateRoundedSize_02012d88(&gMainHeap_02114e20, capacity * 0xc);
    menuTables->entryCount_8_ = 0;
}
