#include <globaldefs.h>

struct Struct_ov031_0224e5ac {
	void* pFree_0_;
	void* pAllocate_4_;
};

extern Struct_ov031_0224e5ac gNetworkAllocatorProcs_ov031_0224e5ac;

// USA: func_ov031_02211b40
extern "C" ARM void func_ov031_02211b40(void* arg0, void* arg1) {
	gNetworkAllocatorProcs_ov031_0224e5ac.pAllocate_4_ = arg0;
	gNetworkAllocatorProcs_ov031_0224e5ac.pFree_0_ = arg1;
}
