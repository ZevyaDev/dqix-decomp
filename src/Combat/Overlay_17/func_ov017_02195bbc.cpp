#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Graphics/LightingManager.h"
#include "NitroSDK/Graphics.h"
#include "World/Zone3D.h"
#include "World/Zone3DTypes.h"
#include "Resource/Brightness.h"
#include "NitroSDK/Graphics3D/Graphics3D.h"

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

struct Struct_0203dde0_2;
struct Struct_02057a10;
struct Struct_020a66a4_2;
struct Struct_020aca30;
struct Struct_0208f820;
struct Struct_0208f410_3;

extern "C" Zone3D* GetZone3D_02012fe4();
extern "C" Struct_02057a10* GetEffectManager_02057924();
extern "C" void* GetZoneAndSavedCamera_02010768(void* gameState);
extern "C" void DrawTaskQueue3D_ov017_021a3dcc(int queue);
extern "C" void DrawZone_02016874(Zone3D* zone);
extern "C" unsigned char GetGameMode_0200fb9c(char* gameState);
extern "C" int GetTitleState_0201201c(void* gameState);
extern "C" void DrawSubScreenDisplay_0202343c(void* display);
extern "C" Struct_0203dde0_2* GetNPCManager_0203cf4c();
extern "C" void func_0203de84(void* arg0);
extern "C" void UploadNPCSpriteTextures_0203dde0(Struct_0203dde0_2* npcManager);
extern "C" void* func_0202ae18(void);
extern "C" void DrawShadow_0208f87c(const void* position, int color, int scale, int alpha, int polygonId);
extern "C" void DrawWorldEffects_02057a10(Struct_02057a10* effectManager);
extern "C" void func_ov017_02196398(unsigned int* arg0);
extern "C" void func_020a66a4(Struct_020a66a4_2* arg0);
extern "C" void func_020aca30(Struct_020aca30* arg0);
extern "C" void func_ov017_021b8420(void* arg0);
extern "C" void func_ov017_021c164c(void* arg0);
extern "C" void func_ov017_021b65d8(void* arg0);
extern "C" void func_0208f820(Struct_0208f820* arg0);
extern "C" Struct_0208f410_3* GetFieldItemSpotMarkers_0208e9e8();
extern "C" void func_0208f410(Struct_0208f410_3* arg0);

struct Struct_ov017_02195bbc {
    unsigned int unknown_0_[2];
#if defined(jpn)
    char unknown_8_[0x34c0 - 0x8];
    void* pSubScreenDisplay_36d0_;
    char unknown_34c4_[0x34ec - 0x34c4];
    int pTaskQueue_36fc_;
    char unknown_34f0_[0x3508 - 0x34f0];
    unsigned char* pBattleManager_3718_;
    char unknown_350c_[0x3930 - 0x350c];
    unsigned char* unknown_3b50_;
    char unknown_3934_[0x393c - 0x3934];
    unsigned char* pBattleTransitionTask_3b5c_;
    char unknown_3940_[0x41d8 - 0x3940];
#else
    char unknown1_8_[0x36d0 - 0x8];
    void* pSubScreenDisplay_36d0_;
    char unknown_36d4_[0x36fc - 0x36d4];
    int pTaskQueue_36fc_;
    char unknown_3700_[0x3718 - 0x3700];
    unsigned char* pBattleManager_3718_;
    char unknown_371c_[0x3b50 - 0x371c];
    unsigned char* unknown_3b50_;
    char unknown_3b54_[0x3b5c - 0x3b54];
    unsigned char* pBattleTransitionTask_3b5c_;
    char unknown_3b60_[0x4488 - 0x3b60];
#endif
    unsigned char isEffectDrawnFirst_4488_;
};

// USA: func_ov017_02195bbc
extern "C" ARM void func_ov017_02195bbc(Struct_ov017_02195bbc* arg0) {
    Zone3D* var0;
    Zone3D* var1;
    Struct_02057a10* var2;
    GameState* var3;
    Zone3D** var4;
    Struct_0203dde0_2* var5;
    int var6;
    GameObject* var7;
    int var8;
    unsigned short var9;
    GameState* var10;

    var3 = GameState::GetInstance();
    var1 = GetZone3D_02012fe4();
    var2 = GetEffectManager_02057924();
    var4 = (Zone3D**)GetZoneAndSavedCamera_02010768(var3);

    if (IsBrightnessWithinValidRange((GameResources*)arg0, false)) {
        DrawTaskQueue3D_ov017_021a3dcc(arg0->pTaskQueue_36fc_);
        if (TestFlags04((GameResources*)(arg0->unknown_0_), 2) == 0) {
            DrawZone_02016874(var1);
        }
    }
    if (GetGameMode_0200fb9c((char*)var3) != 6 && GetTitleState_0201201c(var3) != 5) {
        DrawSubScreenDisplay_0202343c(arg0->pSubScreenDisplay_36d0_);
    }
    if (IsBrightnessOutsideValidRange((GameResources*)arg0, false) != 0) {
        return;
    }

    GXFIFO_MATRIX_MODE = 3;
    GXFIFO_MATRIX_IDENTITY = 0;

    if (GetGameMode_0200fb9c((char*)var3) != 6 && GetTitleState_0201201c(var3) != 5 &&
        TestFlags04((GameResources*)(arg0->unknown_0_), 8) == 0) {
        var5 = GetNPCManager_0203cf4c();
        func_0203de84(var5);
        UploadNPCSpriteTextures_0203dde0(var5);
    }
    if (GetGameMode_0200fb9c((char*)var3) == 6 || GetTitleState_0201201c(var3) == 5) {
        return;
    }

    if (*var4 != NULL) {
        DrawZone_02016874(*var4);
    }

    if (TestFlags04((GameResources*)(arg0->unknown_0_), 0x100) == 0) {
        var10 = GameState::GetInstance();
        func_0202ae18();
        var0 = GetZone3D_02012fe4();
        var9 = var0->substruct_c_.unknown_2c_;
        for (var8 = 0xa0; var8 <= 0xbf; var8++) {
            var7 = var10->GetMaybeWanderingMonsterByIndex(var8);
            if (var7 == NULL) continue;
            if (!var7->obj3D_.IsVisible()) continue;
            if (var7->obj3D_.GetFlag(0x10) != 0) continue;
            var6 = 1;
            Model3D* var11 = var7->obj3D_.pModel_;
            if (var11 != NULL && var11->rawInternalModel_ != NULL) {
                var6 = Nitro3D_GetModelMaterialPolygonID((Nitro3DModel*)(var11->rawInternalModel_), 0);
            }
            const Vector3fix& var12 = var7->obj3D_.MaybeGetShadowSource();
            DrawShadow_0208f87c(&var12, var9, 0x1000, var0->substruct_c_.unknown_30_, var6);
        }
    }

    if (arg0->isEffectDrawnFirst_4488_ != 0 && TestFlags04((GameResources*)(arg0->unknown_0_), 0x20) == 0) {
        DrawWorldEffects_02057a10(var2);
    }
    func_ov017_02196398(arg0->unknown_0_);
    if (TestFlags04((GameResources*)(arg0->unknown_0_), 0x20000) == 0) {
        func_020a66a4((Struct_020a66a4_2*)arg0);
    }
    if (TestFlags04((GameResources*)(arg0->unknown_0_), 0x40000) == 0) {
        func_020aca30((Struct_020aca30*)arg0);
    }
    if (arg0->isEffectDrawnFirst_4488_ == 0 && TestFlags04((GameResources*)(arg0->unknown_0_), 0x20) == 0) {
        DrawWorldEffects_02057a10(var2);
    }
    if (arg0->pBattleManager_3718_[3] != 0) {
        func_ov017_021b8420(arg0->pBattleManager_3718_);
    }
    if (arg0->unknown_3b50_[3] != 0) {
        func_ov017_021c164c(arg0->unknown_3b50_);
    }
    if (arg0->pBattleTransitionTask_3b5c_[3] != 0) {
        func_ov017_021b65d8(arg0->pBattleTransitionTask_3b5c_);
    }
    if (TestFlags04((GameResources*)(arg0->unknown_0_), 2) == 0) {
        func_0208f820((Struct_0208f820*)var1->unk_2664);
    }
    LightingManager::GetInstance()->MaybeComputeHorizonPosition();
    func_0208f410(GetFieldItemSpotMarkers_0208e9e8());
}
