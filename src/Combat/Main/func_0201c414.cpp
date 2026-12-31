#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

struct Struct_0201c414 {
    void* pEntries_0_;            // 0x0
    int entryCapacity_4_;            // 0x4
    int entryCount_8_;              // 0x8
    char unknown_c_[0x14];       // 0xc..0x1f
    SafeAllocator* pAllocator_20_; // 0x20
};

// USA: AllocateMapListGroups_0201c414
extern "C" ARM void AllocateMapListGroups_0201c414(struct Struct_0201c414* mapList, int capacity) {
    mapList->pEntries_0_ = mapList->pAllocator_20_->Allocate(capacity << 5);
    if (mapList->pEntries_0_ != NULL) {
        mapList->entryCapacity_4_ = capacity;
        mapList->entryCount_8_ = 0;
    }
}
