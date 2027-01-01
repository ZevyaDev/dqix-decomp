#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "NitroSDK/Memory/AllocatorUnion.h"

#if defined(jpn)
#define func_02012da4 func_02012b6c
#endif

extern "C" void* GetEffectManager_02057924(void* arg0);
extern "C" void UnloadExtraSoundSet_0205ebec(void* manager);
extern "C" void RemoveEffectResource_02057f00(void* effectManager, int effectId);
extern "C" void func_02012da4(AllocatorUnion* allocator, void* block);

extern int gSoundEffectManager_02108760;
extern AllocatorUnion gMainHeap_02114e20;

struct Struct_ov017_021c310c {
	char unknown_0_[0x8];
	SafeAllocator allocator_8_;
	char unknown_1c_[0x90 - 0x8 - sizeof(SafeAllocator)];
	void* isEffectPlayed_90_;
};

// USA: ReleaseSafePassageTask_ov017_021c310c
extern "C" ARM void ReleaseSafePassageTask_ov017_021c310c(struct Struct_ov017_021c310c* task) {
	if (task->isEffectPlayed_90_ != NULL) {
		void* effectManager = GetEffectManager_02057924(task->isEffectPlayed_90_);
		UnloadExtraSoundSet_0205ebec((void*)&gSoundEffectManager_02108760);
		RemoveEffectResource_02057f00(effectManager, 0x11);
	}

	void* block = task->allocator_8_.GetSignedAllocator();
	if (block != NULL) {
		task->allocator_8_.Destroy();
		func_02012da4(&gMainHeap_02114e20, block);
	}
}
