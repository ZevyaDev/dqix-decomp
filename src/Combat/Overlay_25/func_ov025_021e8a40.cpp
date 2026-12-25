#include <globaldefs.h>

// USA: SetBACTBaseAllocatorAndTextureArena_ov025_021e8a40
extern "C" ARM void SetBACTBaseAllocatorAndTextureArena_ov025_021e8a40(char* bactResources, int allocator, int textureArena) {
	*(int*)(bactResources + 0x10) = allocator;
	*(int*)(bactResources + 0x20) = textureArena;
}
