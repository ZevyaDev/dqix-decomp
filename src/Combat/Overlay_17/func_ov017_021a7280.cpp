#include <globaldefs.h>

#include "Memory/SafeAllocator.h"
#include "NitroSDK/Memory/AllocatorUnion.h"
#include "GameState/GameState.h"

#if defined(jpn)
#define func_02012da4 func_02012b6c
#endif

extern "C" void* GetEffectManager_02057924(void* arg0);
extern "C" void RemoveEffectResource_02057f00(void* effectManager, int effectId);
extern "C" void LoadFileTables_020a0c0c(void);
extern "C" void func_02012da4(AllocatorUnion* allocator, void* block);
extern "C" void EnablePlayerControl_020397c0(void* object);
extern "C" void UnloadExtraSoundSet_0205ebec(void* manager);

extern char gSoundEffectManager_02108760;
extern AllocatorUnion gMainHeap_02114e20;

struct Struct_ov017_021a7280 {
	char unknown_0_[0x30];
	SafeAllocator allocator_30_;
};

// USA: ReleaseStarflightBoardingTask_ov017_021a7280
extern "C" ARM void ReleaseStarflightBoardingTask_ov017_021a7280(struct Struct_ov017_021a7280* task) {
	RemoveEffectResource_02057f00(GetEffectManager_02057924(task), 0xd);

	EnablePlayerControl_020397c0(GameState::GetInstance()->GetUnknownGameObject());

	UnloadExtraSoundSet_0205ebec(&gSoundEffectManager_02108760);

	void* block = task->allocator_30_.GetSignedAllocator();
	if (block != NULL) {
		task->allocator_30_.Destroy();
		func_02012da4(&gMainHeap_02114e20, block);
	}

	LoadFileTables_020a0c0c();
}
