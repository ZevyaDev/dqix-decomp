#include <globaldefs.h>
extern "C" void* AllocateNetworkMemoryWithAlignment_ov031_02211b64(void *allocationLabel, void *size, int alignment);
// USA: AllocateDownloadMemory_ov031_02212790
extern "C" ARM void* AllocateDownloadMemory_ov031_02212790(void *size, int alignment) {
    return AllocateNetworkMemoryWithAlignment_ov031_02211b64((void*)6, size, alignment);
}
