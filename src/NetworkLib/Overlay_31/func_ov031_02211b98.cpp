#include <globaldefs.h>

struct Struct_ov031_0224e5ac {
	void* pFree_0_;
	void* pAllocate_4_;
};

extern Struct_ov031_0224e5ac gNetworkAllocatorProcs_ov031_0224e5ac;

extern "C" void* GetNetworkAllocationStart_ov031_02211b20(void*);

typedef void (*Type_ov031_02211b98)(void*, void*, int);

// USA: FreeNetworkMemory_ov031_02211b98
extern "C" ARM void FreeNetworkMemory_ov031_02211b98(void* allocationLabel, void* block) {
	if (block == NULL) return;
	void* allocationStart = GetNetworkAllocationStart_ov031_02211b20(block);
	int allocationSize = *(int*)((char*)allocationStart + 4) + 0x20;
	Type_ov031_02211b98 release = (Type_ov031_02211b98)gNetworkAllocatorProcs_ov031_0224e5ac.pFree_0_;
	release(allocationLabel, allocationStart, allocationSize);
}
