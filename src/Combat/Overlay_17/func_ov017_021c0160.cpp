#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "NitroSDK/Memory/AllocatorUnion.h"

#if defined(jpn)
#define func_02012da4 func_02012b6c
#endif

extern "C" void func_02012da4(AllocatorUnion* allocator, void* block);

extern int gCallToArms_ov017_021d8474;
extern AllocatorUnion gMainHeap_02114e20;

struct Struct_ov017_021c0160 {
	char unknown_0_[0x8];
	SafeAllocator allocator_8_;
};

// USA: FreeCallToArmsTaskMemory_ov017_021c0160
extern "C" ARM void FreeCallToArmsTaskMemory_ov017_021c0160(struct Struct_ov017_021c0160* task) {
	gCallToArms_ov017_021d8474 = 0;

	void* block = task->allocator_8_.GetSignedAllocator();
	if (block != NULL) {
		task->allocator_8_.Destroy();
		func_02012da4(&gMainHeap_02114e20, block);
	}
}
