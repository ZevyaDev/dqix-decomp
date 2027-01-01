#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Memory/SafeAllocator.h"

#if defined(jpn)
#define func_02012da4 func_02012b6c
#endif

extern "C" void EnablePlayerControl_020397c0(void* object);
extern "C" int GetFollowCamera_020100f8(char* gameState);
extern "C" void EnableCameraTurning_020a27ac(void* camera);
extern "C" void func_02012da4(AllocatorUnion* allocator, void* block);
extern AllocatorUnion gMainHeap_02114e20;

struct StringList_020727d8;
extern "C" void DestroyStringList_020727ec(struct StringList_020727d8* stringList);

// USA: EndStopFollowingTreasureMapTask_ov017_021bf398
extern "C" ARM void EndStopFollowingTreasureMapTask_ov017_021bf398(char* task) {
	GameState* gameState = GameState::GetInstance();
	int camera = GetFollowCamera_020100f8((char*)gameState);
	GameObject* currentLeader = gameState->GetUnknownGameObject();
	EnableCameraTurning_020a27ac((void*)camera);
	EnablePlayerControl_020397c0(currentLeader);
	SafeAllocator* allocator = (SafeAllocator*)(task + 0x14);
	void* block = allocator->GetSignedAllocator();
	if (block) {
		allocator->Reset();
		allocator->Destroy();
		DestroyStringList_020727ec((struct StringList_020727d8*)(task + 0xc));
		func_02012da4(&gMainHeap_02114e20, block);
	}
	task[1] = 1;
}
