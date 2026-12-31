#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

struct Struct_0201c444 {
    char unknown_0_[0xc];       // 0x0..0xb
    void* pRecords_c_;            // 0xc
    char unknown_10_[0x4];       // 0x10..0x13
    int recordCapacity_14_;            // 0x14
    char unknown_18_[0x8];       // 0x18..0x1f
    SafeAllocator* pAllocator_20_; // 0x20
};

// USA: AllocateMapListRecords_0201c444
extern "C" ARM void AllocateMapListRecords_0201c444(struct Struct_0201c444* mapList, int capacity) {
    mapList->pRecords_c_ = mapList->pAllocator_20_->Allocate(capacity * 0x2c);
    if (mapList->pRecords_c_ != NULL) {
        mapList->recordCapacity_14_ = capacity;
    }
}
