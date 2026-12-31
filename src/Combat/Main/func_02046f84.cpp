#include <globaldefs.h>
#include "GameState/Field3b0.h"
#include "GameState/GameState.h"
#include "Memory/SafeAllocator.h"

#if defined(jpn)
#define func_02012da4 func_02012b6c
#endif

#if defined(jpn)
#define func_020100bc func_0200ff18
#endif

extern "C" int GetResources_0200fb8c(int* gameState);
extern "C" void SetCameraRoll_0202e874(unsigned char* camera, unsigned short roll);
struct Struct_0202df68;
extern "C" void SetCameraFieldOfView_0202e9a4(struct Struct_0202df68* camera, int halfAngle);
extern "C" void SetCameraOrbitFromEye_0202eab8(void* camera);
extern "C" void func_02012da4(AllocatorUnion* allocator, void* block);

extern AllocatorUnion gMainHeap_02114e20;

struct Struct_02046f84 {
    int unknown_0_;
    int unknown_4_;
    char unknown_8_[0x24 - 8];
    SafeAllocator unknown_24_;
    int unknown_38_;
};

// USA: EndBattleTransitionEffect_02046f84
extern "C" ARM void EndBattleTransitionEffect_02046f84(struct Struct_02046f84* transitionEffect) {
    GameState* gameState = GameState::GetInstance();
    GetResources_0200fb8c((int*)gameState);
    void* camera = func_020100bc(gameState);
    SetCameraRoll_0202e874((unsigned char*)camera, 0);
    SetCameraFieldOfView_0202e9a4((struct Struct_0202df68*)camera, 0xf000);
    SetCameraOrbitFromEye_0202eab8(camera);

    if (transitionEffect->unknown_38_ == 0) {
        void* heapBlock = transitionEffect->unknown_24_.GetSignedAllocator();
        if (heapBlock != NULL) {
            transitionEffect->unknown_24_.Reset();
            transitionEffect->unknown_24_.Destroy();
            func_02012da4(&gMainHeap_02114e20, heapBlock);
        }
    }
    transitionEffect->unknown_0_ = 0;
    transitionEffect->unknown_4_ = 0;
}
