#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Memory/SafeAllocator.h"
#include "NitroSDK/Memory/AllocatorUnion.h"
#include "Resource/Brightness.h"

#if defined(jpn)
#define func_02012da4 func_02012b6c
#endif

extern "C" void UnloadMiniMedalEffect_ov017_0218d5c8(unsigned char* gameResources);
extern "C" void func_02012da4(AllocatorUnion* allocator, void* block);
extern "C" int GetFollowCamera_020100f8(char* gameState);
extern "C" void EnableCameraTurning_020a27ac(void* camera);
extern AllocatorUnion gMainHeap_02114e20;

// USA: ReleaseLootContainerTask_ov017_021bf490
extern "C" ARM void ReleaseLootContainerTask_ov017_021bf490(void* task) {
    unsigned char* taskBytes = (unsigned char*)task;
    SafeAllocator* spriteAllocator = (SafeAllocator*)(taskBytes + 0x34);
    SafeAllocator* effectAllocator = (SafeAllocator*)(taskBytes + 0x4c);

    void* gameResources = GetGameResources();
    unsigned char isMiniMedal = taskBytes[0x48];
    if (isMiniMedal != 0 && gameResources != NULL) {
        UnloadMiniMedalEffect_ov017_0218d5c8((unsigned char*)gameResources);
        taskBytes[0x48] = 0;
    }

    SignedAllocatorHeader* spriteBlock = spriteAllocator->GetSignedAllocator();
    if (spriteBlock != NULL) {
        spriteAllocator->Destroy();
        func_02012da4(&gMainHeap_02114e20, spriteBlock);
    }

    SignedAllocatorHeader* effectBlock = effectAllocator->GetSignedAllocator();
    if (effectBlock != NULL) {
        effectAllocator->Destroy();
        func_02012da4(&gMainHeap_02114e20, effectBlock);
    }

    int camera = GetFollowCamera_020100f8((char*)GameState::GetInstance());
    if (camera != 0) {
        EnableCameraTurning_020a27ac((void*)camera);
    }

    if (gameResources == NULL) return;
    ClearFlags04((GameResources*)gameResources, 0x80);
}
