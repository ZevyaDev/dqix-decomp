#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Memory/SafeAllocator.h"
#include "NitroSDK/Memory/AllocatorUnion.h"
#include "World/Object3D.h"
#include "NitroSDK/Graphics3D/Graphics3D.h"
void Nitro3D_SetModelPolygonID(Nitro3DModel* model, int id);


struct Struct_02040774_2;
extern "C" void SetObject3DPosition_020407b4(struct Struct_02040774_2* object, int x, int y, int z);

extern "C" void* AllocateRoundedSize_02012d88(AllocatorUnion* allocator, unsigned int size);
extern AllocatorUnion gMainHeap_02114e20;

// USA: InitBattleTransitionEffect_02046e70
extern "C" ARM void InitBattleTransitionEffect_02046e70(void* transitionEffect, void* allocator, Object3D* effectObject) {
    *(int*)((char*)transitionEffect + 0x4) = *(int*)((char*)transitionEffect + 0x0) = 0;
    *(int*)((char*)transitionEffect + 0x20) = 0;
    *(int*)((char*)transitionEffect + 0x8) = 0;
    *(int*)((char*)transitionEffect + 0xc) = 0x41700000;
    *(int*)((char*)transitionEffect + 0xec) = -1;
    *(unsigned char*)((char*)transitionEffect + 0x1c) = 1;
    *(unsigned char*)((char*)transitionEffect + 0x1d) = 1;

    GameState::GetInstance();
    ((Object3D*)((char*)transitionEffect + 0x3c))->Initialize();
    ((SafeAllocator*)((char*)transitionEffect + 0x24))->ResetAllocatorPointer();

    *(Object3D**)((char*)transitionEffect + 0xe8) = effectObject;
    if (effectObject != NULL) {
        Nitro3D_SetModelPolygonID((Nitro3DModel*)(*(void**)(*(char**)((char*)effectObject + 8) + 0x54)), 0x3d);
        Object3D* scaledObject = *(Object3D**)((char*)transitionEffect + 0xe8);
        scaledObject->SetScale(0x1000, 0x1000, 0x1000);
        Object3D* placedObject = *(Object3D**)((char*)transitionEffect + 0xe8);
        SetObject3DPosition_020407b4((struct Struct_02040774_2*)placedObject, 0, -0xa000, 0x1000);
        Object3D* animatedObject = *(Object3D**)((char*)transitionEffect + 0xe8);
        animatedObject->MaybeSetBCFGAnimation(0, 0);
    }

    *(void**)((char*)transitionEffect + 0x38) = allocator;
    if (allocator != NULL) {
        return;
    }
    void* heapBlock = AllocateRoundedSize_02012d88(&gMainHeap_02114e20, 0x301c);
    if (heapBlock != NULL) {
        SafeAllocator* ownAllocator = (SafeAllocator*)((char*)transitionEffect + 0x24);
        ownAllocator->ResetAllocatorPointer();
        ownAllocator->CreateTypeA(heapBlock, 0x301c);
        ownAllocator->Reset();
        return;
    }

    *(unsigned char*)((char*)transitionEffect + 0x1d) = 0;
    ((SafeAllocator*)((char*)transitionEffect + 0x24))->ResetAllocatorPointer();
    *(int*)((char*)transitionEffect + 0x0) = -1;
}
