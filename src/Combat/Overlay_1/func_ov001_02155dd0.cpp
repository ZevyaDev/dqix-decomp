#include <globaldefs.h>
#include "World/Zone3D.h"
#include "World/Zone3DTypes.h"
#include "GameState/GameState.h"
#include "Filesystem/BackgroundLoader.h"
#include "Resource/Brightness.h"
#include "NitroSDK/Graphics.h"
#include "World/Object3D.h"
#include "std_library_functions.h"

#if defined(jpn)
#define func_0206dfb0 func_0206f104
#endif

#if defined(jpn)
#define func_0205ec34 func_0205ff20
#endif


struct Struct_02000c9c_36;
struct NPCManager_0203dce4_2;
struct Struct_0204039c;
struct Struct_0203dd10;

struct Struct_ov001_02155dd0 {
    char unknown_0_[0xa];
    unsigned short unknown_a_;
};

extern "C" char* GetFollowCamera_020100f8(char* gameState);
extern "C" void* GetZoneAndSavedCamera_02010768(void* gameState);
extern "C" void* GetZone3D_02012fe4();
extern "C" char* GetMessageWindow_020421a0();
extern "C" void* GetNPCManager_0203cf4c(void);
extern "C" void* func_0203d004(void* arg0);
extern "C" void* GetNPCByIndex_0203dce4(NPCManager_0203dce4_2*, int);
extern "C" int* GetNPCData_02040528(int* npc);
struct NPCSpriteCache_0204027c_2;
extern "C" int FindNPCSpriteSlotByName_02040404(NPCSpriteCache_0204027c_2*, char const*);
extern "C" void func_0204039c(Struct_0204039c* arg0, int arg1);
extern "C" void func_02040504(int* arg0);
extern "C" void SetNPCByIndex_0203dd10(Struct_0203dd10*, unsigned int, int);
extern "C" void ResetMessageWindow_02043204(char* window);
extern "C" void CloseMessageWindow_02043124(char* window);
extern "C" int func_0203adfc(void* arg0, void* arg1);
extern "C" void StopStream_0203ad88(void* manager, void* handle, int fadeDuration);
extern "C" void SetCameraRoll_0202e874(unsigned char*, unsigned short);
extern "C" void func_0202f0c4(void* arg0, int arg1, int arg2);
extern "C" void* GetColorFade_020704fc();
struct Struct_020708c8;
extern "C" void StartColorFadeToClear_020708c8(Struct_020708c8*, unsigned int);
extern "C" void func_0209c278(void* arg0);
extern "C" void OpenMusicArchive_0209c290(void* manager);
extern "C" void LoadSoundEffectSet_0205ea20(void* arg0, int soundSet);
extern "C" void func_ov028_021d9714();
extern "C" void PopSubOverlay_020a1f4c(int isPreviousReloaded);
extern "C" void* func_0205ec34();
extern "C" int func_0206dfb0(int flagManager, unsigned char* flags, int flagIndex);
struct Struct_02010604;
extern "C" void SetMotion_02033b88(Struct_02010604*, int);
extern "C" void ClearGameObjectByIndex_0200fd48(GameState* gameState, int index);
extern "C" void SetCamera_020100c4(GameState* gameState, int camera);

extern char data_ov001_02164c4a[];
extern char gSoundEffectManager_02108760[];
extern char gMusicManager_02109bf4[];

#define REG_DISPSTAT_304 (*(volatile unsigned short*)0x04000304)

// USA: func_ov001_02155dd0
extern "C" ARM unsigned short func_ov001_02155dd0(Struct_ov001_02155dd0* arg0) {
    GameResources* var0 = GetGameResources();
    if (IsBrightnessTransitionActive(var0)) {
        return arg0->unknown_a_;
    }

        BackgroundLoader* var1;
        char* var2;
        GameObject* var3;
        int var4;
        int* var5;
        GameResources* var6;
        Zone3D* var7;
        int var8;
        int var9;
        char* var10;
        GameState* var11;

    var11 = GameState::GetInstance();
    var10 = GetFollowCamera_020100f8((char*)var11);
    var6 = GetGameResources();
    var7 = (Zone3D*)GetZone3D_02012fe4();
    var2 = GetMessageWindow_020421a0();
    var1 = BackgroundLoader::GetInstance();
    var5 = (int*)GetZoneAndSavedCamera_02010768(var11);

    for (var4 = 0; var4 < 4; var4++) {
        var3 = var11->GetMaybeWanderingMonsterByIndex(var4);
        if (var3 != 0) {
            var3->obj3D_.RemoveAnimationPackageByID(3);
            unsigned short var12 = var7->currentZoneID_;
            if (var12 == var3->obj3D_.GetField06()) {
                var3->obj3D_.MakeVisible();
            }
            SetMotion_02033b88((Struct_02010604*)var3, 0);
        }
    }

    for (var9 = 0; var9 < 0x20; var9++) {
        var3 = var11->GetGameObjectByIndex(var9 + 0xa0);
        if (var3 != 0) {
            var3->obj3D_.Destroy();
            ClearGameObjectByIndex_0200fd48(var11, var9 + 0xa0);
        }
    }

    if (var5[1] != 0) {
        if (GetFollowCamera_020100f8((char*)var11) == 0) {
            SetCamera_020100c4(var11, var5[1]);
            var10 = GetFollowCamera_020100f8((char*)var11);
        }
    }

    void* var13 = GetNPCManager_0203cf4c();
    char var14[16];
    const char* var15;
    char* var16;

    var8 = 0;
    var16 = var14;
    var15 = data_ov001_02164c4a;
    for (; var8 < 0x20; var8++) {
        int* var17 = (int*)GetNPCByIndex_0203dce4((NPCManager_0203dce4_2*)var13, var8);
        if (var17 != 0) {
            unsigned char* var18 = (unsigned char*)GetNPCData_02040528(var17);
            if (var18[2] == 3) {
                Struct_0204039c* var19 = (Struct_0204039c*)func_0203d004(var13);
#if defined(jpn)
                sprintf(var16, var15, var18 + 0x10);
#else
                sprintf(var16, var15, var18 + 4);
#endif
                int var20 = FindNPCSpriteSlotByName_02040404((NPCSpriteCache_0204027c_2*)var19, var16);
                func_0204039c(var19, var20);
                func_02040504(var17);
                SetNPCByIndex_0203dd10((Struct_0203dd10*)var13, var8, 0);
            }
        }
    }

    ResetMessageWindow_02043204(var2);
    CloseMessageWindow_02043124(var2);
    ClearFlags04(var6, 8);
    if (func_0203adfc(gSoundEffectManager_02108760, 0) != 0) {
        StopStream_0203ad88(gMusicManager_02109bf4, 0, 0);
    }
    ClearFlags04(var6, 0x2000);
    SetCameraRoll_0202e874((unsigned char*)var10, 0);
    func_0202f0c4(var10, 0xf000, 0);
    StartColorFadeToClear_020708c8((Struct_020708c8*)GetColorFade_020704fc(), 0);
    var1->MaybeReset();

    REG_DISPSTAT_304 &= ~0x8000;
    if (TestFlags00(var6, 0x1000) != 0) {
#if !defined(jpn)
        func_0209c278(gMusicManager_02109bf4);
        OpenMusicArchive_0209c290(gMusicManager_02109bf4);
        LoadSoundEffectSet_0205ea20(gSoundEffectManager_02108760, 0x64);
#endif
        ClearFlags00((GameResources*)var6, 0x1000);
        func_ov028_021d9714();
        PopSubOverlay_020a1f4c(1);
    }

    DISPCNT = (DISPCNT & ~0x1f00) | 0x100;

    void* var21 = func_0205ec34();
    BMDJStruct_02013454* var22 = GetBMDJStructByIndex_020196fc((Zone3D*)GetZone3D_02012fe4(), 0);
    BMDJEntry_02016874_2* var23;
    int var24 = var22->unknown_4_.entryCount_10_;
    if (var22 != 0) {
        for (int var25 = 0; var25 < var24; var25++) {
            var23 = &var22->pEntries_44_[var25];
            if (func_0206dfb0((int)var21, (unsigned char*)((char*)var21 + 0x45b), var25 & 0xff) != 0) {
                if (var23 != 0) {
                    var23->flags_2_ &= ~4;
                }
            } else {
                if (var23 != 0) {
                    var23->flags_2_ |= 4;
                }
            }
        }
    }
    return 0xf;
}
