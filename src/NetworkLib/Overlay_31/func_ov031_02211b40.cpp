#include <globaldefs.h>

struct Struct_ov031_0224e5ac {
	void* pFree_0_;
	void* pAllocate_4_;
};

extern Struct_ov031_0224e5ac gNetworkAllocatorProcs_ov031_0224e5ac;

// USA: SetNetworkAllocatorProcs_ov031_02211b40
extern "C" ARM void SetNetworkAllocatorProcs_ov031_02211b40(void* allocate, void* freeMemory) {
	gNetworkAllocatorProcs_ov031_0224e5ac.pAllocate_4_ = allocate;
	gNetworkAllocatorProcs_ov031_0224e5ac.pFree_0_ = freeMemory;
}
