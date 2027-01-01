#include <globaldefs.h>
#include <Filesystem/BackgroundLoader.h>
#include <GameState/GameState.h>
#include <Memory/SafeAllocator.h>
#include <NitroSDK/Cache.h>
#include <NitroSDK/LoadToVRAM.h>
#include <std_library_functions.h>
#include "Resource/Brightness.h"
#include "Graphics/BGLayer.h"

#define REG_DISPCNT (*(volatile unsigned int*)0x04000000)

struct TextWindowManager_0205d6a0;
struct BGControlSave_02074bd0;
struct BGLayer_0204b010;
struct BGLayer_02020cb8_3;

extern "C" void ReleaseItemInfoPanel_ov023_021dc354(void* panel);
extern "C" void Set3DClearColorAndDepth_020c5588(int color, int alpha, int depth, int polygonId, int isFogEnabled);
extern "C" unsigned int* GetResources_0200fb8c(int* gameState);
extern "C" void CloseTextWindows_0205d6a0(TextWindowManager_0205d6a0* windowManager, int isAll);
extern "C" void ResetTextWindowManager_0205d048(void* windowManager);
extern "C" void RestoreMainBGControl_02074bd0(BGControlSave_02074bd0* save);

struct Struct_ov005_02153954 {
    SafeAllocator unknown_0_;
    SafeAllocator unknown_14_;
    SafeAllocator unknown_28_[8];
    SafeAllocator unknown_c8_[16];
    SafeAllocator unknown_208_;
    SafeAllocator unknown_21c_;
    SafeAllocator unknown_230_;
    SafeAllocator unknown_244_;
    SafeAllocator unknown_258_;
    SafeAllocator unknown_26c_;
    SafeAllocator unknown_280_;
    char unknown_294_[0xe10 - 0x294];
    unsigned short* unknown_e10_;
#if defined(jpn)
    char unknown_e14_[0xe68 - 0xe14];
#else
    char unknown1_e14_[0xe6c - 0xe14];
#endif
    char unknown_e6c_[0x10];
    char unknown_e7c_[4];
    int unknown_e80_;
    char unknown_e84_[0xee4 - 0xe84];
    char unknown_ee4_[0x1244 - 0xee4];
#if defined(jpn)
    char unknown_1244_[0x3d00 - 0x1240];
#else
    char unknown_1244_[0x3d88 - 0x1244];
#endif
    char* unknown_3d88_;
    char* unknown_3d8c_;
    char* unknown_3d90_;
    char* unknown_3d94_;
    char unknown_3d98_[0x3dc2 - 0x3d98];
    unsigned short unknown_3dc2_;
    char unknown_3dc4_[4];
    int unknown_3dc8_;
};

// USA: ReleaseEquipMenuUI_ov005_02154198
extern "C" ARM void ReleaseEquipMenuUI_ov005_02154198(Struct_ov005_02153954* equipMenuUI) {
    BackgroundLoader* backgroundLoader = BackgroundLoader::GetInstance();
    if (equipMenuUI->unknown_3dc8_ >= 0) {
        backgroundLoader->RemoveTask(equipMenuUI->unknown_3dc8_);
        equipMenuUI->unknown_3dc8_ = -1;
    }
    ReleaseItemInfoPanel_ov023_021dc354(equipMenuUI->unknown_1244_);
    Set3DClearColorAndDepth_020c5588(equipMenuUI->unknown_3dc2_, 0x10, 0x7fff, 0, 0);
    GameState* gameState = GameState::GetInstance();
    ClearFlags04((GameResources*)(GetResources_0200fb8c((int*)gameState)), 0x800);
    REG_DISPCNT = (REG_DISPCNT & ~0x1f00) | (equipMenuUI->unknown_e80_ << 8);
    CloseTextWindows_0205d6a0((TextWindowManager_0205d6a0*)equipMenuUI->unknown_ee4_, 1);
    ResetTextWindowManager_0205d048(equipMenuUI->unknown_ee4_);
    RestoreMainBGControl_02074bd0((BGControlSave_02074bd0*)equipMenuUI->unknown_e6c_);
    ((BGLayer*)((BGLayer_0204b010*)equipMenuUI->unknown_e84_))->PrepareIndexBuffer((void*)(0));
    ((BGLayer*)(equipMenuUI->unknown_e84_))->CleanIndexBufferCache((const void*)(0));
    ((BGLayer*)(equipMenuUI->unknown_e84_))->UploadIndexBuffer((const void*)(0));
    ((BGLayer*)((BGLayer_02020cb8_3*)equipMenuUI->unknown_e84_))->MaybeDestroy();
    if (equipMenuUI->unknown_3d88_ != NULL) {
        memset(equipMenuUI->unknown_3d88_, 0, 0x20);
        CleanInvalidateCacheRange((const void*)(equipMenuUI->unknown_3d88_), 0x20);
        LoadToMainBG1CharacterData(equipMenuUI->unknown_3d88_, 0, 0x20);
    }
    equipMenuUI->unknown_14_.Destroy();
    for (int i = 0; i < 8; i++)
        equipMenuUI->unknown_28_[i].Destroy();
    for (int i = 0; i < 16; i++)
        equipMenuUI->unknown_c8_[i].Destroy();
    equipMenuUI->unknown_208_.Destroy();
    equipMenuUI->unknown_21c_.Destroy();
    equipMenuUI->unknown_0_.Destroy();
    equipMenuUI->unknown_230_.Destroy();
    equipMenuUI->unknown_244_.Destroy();
    equipMenuUI->unknown_258_.Destroy();
    equipMenuUI->unknown_26c_.Destroy();
    equipMenuUI->unknown_280_.Destroy();
    equipMenuUI->unknown_3d88_ = NULL;
    equipMenuUI->unknown_3d8c_ = NULL;
    equipMenuUI->unknown_3d90_ = NULL;
    equipMenuUI->unknown_3d94_ = NULL;
    equipMenuUI->unknown_e10_ = NULL;
}
