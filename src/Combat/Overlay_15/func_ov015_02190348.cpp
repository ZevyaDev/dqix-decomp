#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>
#include "GameState/Field3b0.h"
#include "GameState/GameState.h"

#if defined(jpn)
#define func_020100bc func_0200ff18
#endif

extern "C" void DrawViewerModel_ov015_0218f22c(void* viewerModel);

struct Struct_ov015_02190348 { int unknown_0_, unknown_4_, unknown_8_; };
extern "C" void DrawBoxSides_0208b610(struct Struct_ov015_02190348 position, unsigned short color, int width, int height, int depth, short rotationY);

struct Struct_ov015_02190348_2 { void* pModel_0_; struct Struct_ov015_02190348_2* pNext_4_; };

struct Struct_ov015_02190348_3 {
    char unknown_0_[0x2c];
    struct Struct_ov015_02190348_2* pFirstModelNode_2c_;
    char unknown_30_[0x19c - 0x2c - 4];
    unsigned char isCameraTargetShown_19c_;
    unsigned char isFloorShown_19d_;
};

// USA: DrawViewerScene_ov015_02190348
extern "C" ARM void DrawViewerScene_ov015_02190348(struct Struct_ov015_02190348_3* scene) {
    if (scene->isFloorShown_19d_) {
        *(volatile unsigned int*)0x040004a4 = 0x1f00c0;
        *(volatile unsigned int*)0x04000444 = 0;
        *(volatile unsigned int*)0x04000500 = 1;
        *(volatile unsigned int*)0x04000480 = 0x5294;
        *(volatile unsigned int*)0x0400048c = 0x3000;
        *(volatile unsigned int*)0x0400048c = 0x3000;
        *(volatile unsigned int*)0x0400048c = 0x3000;
        *(volatile unsigned int*)0x0400048c = 0xd000;
        *(volatile unsigned int*)0x0400048c = 0xd000;
        *(volatile unsigned int*)0x0400048c = 0xd000;
        *(volatile unsigned int*)0x0400048c = 0xd000;
        *(volatile unsigned int*)0x0400048c = 0x3000;
        *(volatile unsigned int*)0x04000504 = 0;
        *(volatile unsigned int*)0x04000448 = 1;
    }
    if (scene->isCameraTargetShown_19c_) {
        GameState* gameState = GameState::GetInstance();
        void* camera = func_020100bc(gameState);
        DrawBoxSides_0208b610(*(struct Struct_ov015_02190348*)((char*)camera + 0x10), 0x3dff, 0x800, 0x800, 0x800, 0);
    }
    struct Struct_ov015_02190348_2* modelNode = scene->pFirstModelNode_2c_;
    while (modelNode != 0) {
        DrawViewerModel_ov015_0218f22c(modelNode->pModel_0_);
        modelNode = modelNode->pNext_4_;
    }
}
