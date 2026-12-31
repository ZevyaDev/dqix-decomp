#include <globaldefs.h>

#if defined(jpn)
enum { Enum_02027b10_2712 = 0x9cc };
#else
enum { Enum_02027b10_2712 = 0xa98 };
#endif
#include "Memory/SafeAllocator.h"
#include "Resource/GameResources.h"

struct Struct_02027b10 {
    char unknown_0_[Enum_02027b10_2712];
    unsigned char worldMapEntryCapacity_a98_;
    unsigned char worldMapEntryCount_a99_;
    char unknown_a9a_[2];
    void* pWorldMapEntries_a9c_;
};

// USA: AllocateWorldMapEntries_02027b10
extern "C" ARM void AllocateWorldMapEntries_02027b10(struct Struct_02027b10* subScreenDisplay, unsigned int capacity) {
    int gameResources = (int)GetGameResources();
    SafeAllocator* allocator;
    if (subScreenDisplay->pWorldMapEntries_a9c_ != 0) {
        allocator = (SafeAllocator*)(gameResources + 0x128);
        allocator->Free(subScreenDisplay->pWorldMapEntries_a9c_);
    } else {
        allocator = (SafeAllocator*)(gameResources + 0x128);
    }
    subScreenDisplay->pWorldMapEntries_a9c_ = allocator->Allocate(capacity * 0xc);
    subScreenDisplay->worldMapEntryCapacity_a98_ = capacity;
    subScreenDisplay->worldMapEntryCount_a99_ = 0;
}
