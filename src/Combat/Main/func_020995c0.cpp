#include <globaldefs.h>
#include "NitroSDK/Memory/AllocatorUnion.h"
#include "Resource/Script.h"

struct Struct_0201c1c8;
extern "C" void* AllocateRoundedSize_02012d88(AllocatorUnion* allocator, unsigned int size);

struct Struct_020995c0 {
    void* pEntries_0_;
    int unknown_4_;
    int capacity_8_;
};
extern struct Struct_020995c0* gLoadingMapList_02109924;
extern AllocatorUnion gMainHeap_02114e20;

// USA: RunAllocateMapListEntriesCommand_020995c0
extern "C" ARM int RunAllocateMapListEntriesCommand_020995c0(struct Struct_0201c1c8* params) {
    int capacity = ((Script::Parameter*)params)->ToInt();
    struct Struct_020995c0* mapList = gLoadingMapList_02109924;
    void* entries = AllocateRoundedSize_02012d88(&gMainHeap_02114e20, capacity << 4);
    mapList->pEntries_0_ = entries;
    mapList->capacity_8_ = capacity;
    return 1;
}
