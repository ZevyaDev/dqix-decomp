#include <globaldefs.h>

// USA: GetCurrentTextureArena_ov025_021e8a64
extern "C" ARM void* GetCurrentTextureArena_ov025_021e8a64(char* bactResources) {
    unsigned char level = *(unsigned char*)(bactResources + 0x30);
    return *(void**)(bactResources + 0x20 + level * 4);
}
