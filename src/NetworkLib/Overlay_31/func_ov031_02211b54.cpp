#include <globaldefs.h>

extern "C" void* func_ov031_02211b64(void *arg0, void *arg1, int arg2);

// USA: AllocateNetworkMemory_ov031_02211b54
extern "C" ARM void* AllocateNetworkMemory_ov031_02211b54(void *allocationLabel, void *size) {
    return func_ov031_02211b64(allocationLabel, size, 0x20);
}
