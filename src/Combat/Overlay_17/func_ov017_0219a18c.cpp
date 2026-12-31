#include <globaldefs.h>

#include "Combat/Main/BattleList.h"
#include "GameState/GameState.h"
#include "Resource/Brightness.h"
#include "Graphics/BGLayer.h"

extern "C" void LoadGestureSprite_020534ac(char* partyMember);
extern "C" int GetGestureDirection_02039750(void* object);
extern "C" int GetProtagonistObjectIndex_020100a8(GameState* gameState);
extern "C" int GetCurrentGestureId_02053604(signed char* gameObject);

struct Struct_ov017_02199684 { unsigned char unknown_0_[0x14]; int pIndexBuffer_14_; unsigned char unknown_18_[0x20 - 0x18]; };
extern "C" void AllocateBGLayerStagingMemory_ov017_02199684(Struct_ov017_02199684* bgLayers, int layerCount, int size);
extern "C" void FreeBGLayerStagingMemory_ov017_021996bc(Struct_ov017_02199684* bgLayers, int layerCount);

struct TextWindowManager_0205d1e0;
struct TextWindowManager_0205d228;
struct TextWindowManager_0205d274;
extern "C" void ClearTextWindowManagerBGScreenData_0205d1e0(TextWindowManager_0205d1e0*);
extern "C" void DrawTextWindows_0205d228(TextWindowManager_0205d228*);
extern "C" void FlushTextWindowManagerBGScreenData_0205d274(TextWindowManager_0205d274*);
extern "C" void FillBGUnderTextWindows_0205da88(void*, int, int, int);
struct TextWindowManager_0205d2bc;
extern "C" void CopyTextWindowManagerBGScreenDataToVRAM_0205d2bc(TextWindowManager_0205d2bc*);

struct TextWindow_0205d0e0 {
    char unknown_0_[0xA8];
    short width_a8_;
    short unknown_aa_;
    short tileX_ac_;
    short tileY_ae_;
};
struct TextWindowManager_0205d81c;
extern "C" TextWindow_0205d0e0* FindTextWindow_0205d81c(TextWindowManager_0205d81c* windowManager, int windowId);

struct BGLayer_0204bc74;

// USA: LoadGestureSpritesAndDrawGestureMenu_ov017_0219a18c
extern "C" ARM void LoadGestureSpritesAndDrawGestureMenu_ov017_0219a18c(unsigned char* gameResources) {
#if defined(jpn)
 enum {Enum_ov017_0219a18c_16512=0x3e60, Enum_ov017_0219a18c_16500=0x3e54, Enum_ov017_0219a18c_16504=0x3e58, Enum_ov017_0219a18c_180=0x294, Enum_ov017_0219a18c_15360=0x3800, Enum_ov017_0219a18c_3248=0xa90};
#else
 enum {Enum_ov017_0219a18c_16512=0x4080, Enum_ov017_0219a18c_16500=0x4074, Enum_ov017_0219a18c_16504=0x4078, Enum_ov017_0219a18c_180=0xb4, Enum_ov017_0219a18c_15360=0x3c00, Enum_ov017_0219a18c_3248=0xcb0};
#endif
    for (int i = 0; i < 4; i++) {
        GameObject* partyMemberBase = GetPartyMemberBaseByIndex_0200ff1c(GameState::GetInstance(), i);
        if (partyMemberBase != 0) {
            LoadGestureSprite_020534ac((char*)partyMemberBase);
        }
    }

    if (*(int*)(gameResources + (Enum_ov017_0219a18c_16512)) == 0 || *(int*)(gameResources + (Enum_ov017_0219a18c_16500)) == 0) {
        return;
    }
    if (*(int*)(gameResources + (Enum_ov017_0219a18c_16504)) < 4) {
        return;
    }

    GameState* gameState = GameState::GetInstance();
    if (GetGestureDirection_02039750(gameState->GetUnknownGameObject()) != -1) {
        return;
    }

    AllocateBGLayerStagingMemory_ov017_02199684((Struct_ov017_02199684*)(gameResources + Enum_ov017_0219a18c_180 + Enum_ov017_0219a18c_15360), 2, 0x800);
    ClearTextWindowManagerBGScreenData_0205d1e0(*(TextWindowManager_0205d1e0**)(gameResources + 0x3000 + Enum_ov017_0219a18c_3248));
    DrawTextWindows_0205d228(*(TextWindowManager_0205d228**)(gameResources + 0x3000 + Enum_ov017_0219a18c_3248));
    FillBGUnderTextWindows_0205da88(*(void**)(gameResources + 0x3000 + Enum_ov017_0219a18c_3248), 1, 2, 1);

    GameObject* protagonist = gameState->GetProtagonist();
    GameObject* protagonistBase = GetPartyMemberBaseByIndex_0200ff1c(gameState, GetProtagonistObjectIndex_020100a8(gameState));
    int hasDirection = 0;
    int windowId;
    int gestureDirection = GetGestureDirection_02039750(protagonist);
    int gestureId = GetCurrentGestureId_02053604((signed char*)protagonistBase);
    switch (gestureDirection) {
    case -1:
        break;
    case 0:
        hasDirection = 1;
        windowId = 0;
        break;
    case 1:
        hasDirection = 1;
        windowId = 1;
        break;
    case 2:
        hasDirection = 1;
        windowId = 2;
        break;
    case 3:
        hasDirection = 1;
        windowId = 3;
        break;
    }

    if (hasDirection && gestureId >= 0) {
        TextWindow_0205d0e0* textWindow = FindTextWindow_0205d81c(*(TextWindowManager_0205d81c**)(gameResources + 0x3000 + Enum_ov017_0219a18c_3248), windowId);
        if (textWindow != 0) {
            ((BGLayer*)((BGLayer_0204bc74*)(gameResources + Enum_ov017_0219a18c_180 + Enum_ov017_0219a18c_15360)))->SetTileInRectangle(1, textWindow->tileX_ac_, textWindow->tileY_ae_, textWindow->width_a8_, textWindow->unknown_aa_, 0xf);
        }
    }

    FlushTextWindowManagerBGScreenData_0205d274(*(TextWindowManager_0205d274**)(gameResources + 0x3000 + Enum_ov017_0219a18c_3248));
    if (TestFlags04((GameResources*)gameResources, 0x10000) == 0) {
        CopyTextWindowManagerBGScreenDataToVRAM_0205d2bc(*(TextWindowManager_0205d2bc**)(gameResources + 0x3000 + Enum_ov017_0219a18c_3248));
    }
    FreeBGLayerStagingMemory_ov017_021996bc((Struct_ov017_02199684*)(gameResources + Enum_ov017_0219a18c_180 + Enum_ov017_0219a18c_15360), 2);
}
