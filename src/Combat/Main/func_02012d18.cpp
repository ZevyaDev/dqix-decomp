#include <globaldefs.h>
#if defined(jpn)
enum { Enum_02012d18_1233140 = 0x129e00 };
#else
enum { Enum_02012d18_1233140 = 0x12d0f4 };
#endif

#include "NitroSDK/Memory/AllocatorUnion.h"
#include "NitroSDK/Memory/HPXEAllocator.h"

#if defined(jpn)
#define func_020c9be0 func_020cb6ac
#endif


extern "C" int GetFreeMemoryStart_020c8534(int regionIndex);
extern "C" int GetFreeMemoryEnd_020c8520(int regionIndex);

extern "C" {
    void* AllocateFromFreeMemoryStart_020c86fc(int, unsigned int, int);
    void func_020c9be0(void);
}

// USA: InitializeAllocatorFromFreeMemory_02012d18
extern "C" ARM void InitializeAllocatorFromFreeMemory_02012d18(AllocatorUnion* allocator) {
    int freeStart = GetFreeMemoryStart_020c8534(0);
    int freeEnd = GetFreeMemoryEnd_020c8520(0);
    unsigned int alignedStart = (freeStart + 0xf) & ~0xf;
    unsigned int alignedEnd = freeEnd & ~0xf;
    unsigned int size = alignedEnd - alignedStart;

    void* memory = AllocateFromFreeMemoryStart_020c86fc(0, size, 0x10);
    HPXEAllocator* heapAllocator = HPXEAllocator::CreateAtLocation(memory, size, 0);
    allocator->InitializeTypeB(heapAllocator, 4);

    if (size < Enum_02012d18_1233140) {
        func_020c9be0();
    }
}
