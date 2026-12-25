#include <globaldefs.h>

extern "C" void* AllocateNetworkMemoryWithAlignment_ov031_02211b64(void *allocationLabel, void *size, int alignment);

// USA: AllocateNetworkMemory_ov031_02211b54
extern "C" ARM void* AllocateNetworkMemory_ov031_02211b54(void *allocationLabel, void *size) {
    return AllocateNetworkMemoryWithAlignment_ov031_02211b64(allocationLabel, size, 0x20);
}
