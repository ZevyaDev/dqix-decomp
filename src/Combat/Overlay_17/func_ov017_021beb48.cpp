#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "NitroSDK/Memory/AllocatorUnion.h"

#if defined(jpn)
#define func_02012da4 func_02012b6c
#endif

extern "C" void* GetEffectManager_02057924(void* arg0);
extern "C" void RemoveEffectResource_02057f00(void* effectManager, int effectId);
extern "C" void LoadFileTables_020a0c0c(void);
extern "C" void func_02012da4(AllocatorUnion* allocator, void* block);

extern AllocatorUnion gMainHeap_02114e20;

struct Struct_ov017_021beb48 {
	char unknown_0_[0x24];
	SafeAllocator allocator_24_;
};

// USA: ReleaseGuestGrottoExitTask_ov017_021beb48
extern "C" ARM void ReleaseGuestGrottoExitTask_ov017_021beb48(struct Struct_ov017_021beb48* task) {
	RemoveEffectResource_02057f00(GetEffectManager_02057924(task), 5);

	void* block = task->allocator_24_.GetSignedAllocator();
	if (block != NULL) {
		task->allocator_24_.Destroy();
		func_02012da4(&gMainHeap_02114e20, block);
	}

	LoadFileTables_020a0c0c();
}
