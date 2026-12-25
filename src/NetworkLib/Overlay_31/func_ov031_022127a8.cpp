#include <globaldefs.h>
extern "C" void* FreeNetworkMemory_ov031_02211b98(void *allocationLabel, void *block, int arg2);
// USA: FreeDownloadMemory_ov031_022127a8
extern "C" ARM void* FreeDownloadMemory_ov031_022127a8(void *block) {
    return FreeNetworkMemory_ov031_02211b98((void*)6, block, 0);
}
