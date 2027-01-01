#include <globaldefs.h>

struct Struct_ov031_02211b28;
struct Struct_ov031_0224e5ac {
    void* pFree_0_;
    void* pAllocate_4_;
};

extern Struct_ov031_0224e5ac gNetworkAllocatorProcs_ov031_0224e5ac;
extern "C" void* WriteNetworkAllocationHeader_ov031_02211b28(Struct_ov031_02211b28*, int);
typedef Struct_ov031_02211b28* (*Type_ov031_02211b64)(void*, int, int);

// USA: AllocateNetworkMemoryWithAlignment_ov031_02211b64
extern "C" ARM void* AllocateNetworkMemoryWithAlignment_ov031_02211b64(void* allocationLabel, void* size, int alignment) {
    Type_ov031_02211b64 allocate = (Type_ov031_02211b64)gNetworkAllocatorProcs_ov031_0224e5ac.pAllocate_4_;
    Struct_ov031_02211b28* allocationStart = allocate(allocationLabel, (int)size + 0x20, alignment);
    if (allocationStart == NULL) return NULL;
    return WriteNetworkAllocationHeader_ov031_02211b28(allocationStart, (int)size);
}
