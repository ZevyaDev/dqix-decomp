#include <globaldefs.h>
#include "Combat/BattleHeapOwner.h"
#include "Memory/SafeAllocator.h"
#include "NitroSDK/Memory/AllocatorUnion.h"

#if defined(jpn)
#define func_020a1e54 func_020a3bcc
#endif

#if defined(jpn)
#define func_02012da4 func_02012b6c
#endif

extern "C" void PopSubOverlay_020a1f4c(int isPreviousReloaded);
extern "C" void func_020a1e54(int isPreviousReloaded);
extern "C" void func_02012da4(AllocatorUnion* allocator, void* block);

extern AllocatorUnion gMainHeap_02114e20;

struct Struct_ov017_021b2c88 {
	char unknown_0_[0xc];
	SafeAllocator allocator_c_;
};

// USA: FreeShopTaskMemory_ov017_021b2c88
extern "C" ARM void FreeShopTaskMemory_ov017_021b2c88(struct Struct_ov017_021b2c88* task) {
	if (gShopMenu_ov017_021d840c != 0) {
		PopSubOverlay_020a1f4c(1);
		func_020a1e54(1);
		gShopMenu_ov017_021d840c = 0;
	}

	void* block = task->allocator_c_.GetSignedAllocator();
	task->allocator_c_.Destroy();
	func_02012da4(&gMainHeap_02114e20, block);
}
