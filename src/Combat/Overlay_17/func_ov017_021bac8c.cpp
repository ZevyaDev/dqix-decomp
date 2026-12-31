#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "NitroSDK/Memory/AllocatorUnion.h"

#if defined(jpn)
#define func_020a1e54 func_020a3bcc
#endif

#if defined(jpn)
#define func_02012da4 func_02012b6c
#endif

extern "C" void func_020a1e54(int isPreviousReloaded);
extern "C" void func_02012da4(AllocatorUnion* allocator, void* block);

extern AllocatorUnion gMainHeap_02114e20;

struct Struct_ov017_021bac8c {
	char unknown_0_[0xc];
	SafeAllocator allocator_c_;
	void* pInn_20_;
};

// USA: FreeInnTaskMemory_ov017_021bac8c
extern "C" ARM void FreeInnTaskMemory_ov017_021bac8c(struct Struct_ov017_021bac8c* innTask) {
	if (innTask->pInn_20_ != NULL) {
		func_020a1e54(1);
		innTask->pInn_20_ = NULL;
	}

	void* block = innTask->allocator_c_.GetSignedAllocator();
	innTask->allocator_c_.Destroy();
	func_02012da4(&gMainHeap_02114e20, block);
}
