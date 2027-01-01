#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define REGION(j,u) (j)
#else
#define REGION(j,u) (u)
#endif

struct Struct_ov023_021dd974 {
    char unknown_0_[REGION(0x6f0,0x774)];
    unsigned short flags_774_;
    char unknown_776_[7];
    signed char loadedSpriteSet_77d_;
};

extern "C" void UpdateItemInfoPanelLoad_ov023_021dfb4c(void* panel);
extern "C" void FinishItemInfoPanelSpriteSetLoad_ov023_021ddae4(void* panel);
extern "C" void DrawItemInfoPanelSprites_ov023_021dc520(void* panel);
extern "C" void DrawItemInfoPanelRecipeFrame_ov023_021dd404(void* panel);
extern "C" int GetResources_0200fb8c(int* gameState);
extern "C" int SetItemInfoPanelBrightness_ov023_021ddbb8(void* panel, int brightness, int duration);

// USA: UpdateOpenItemInfoPanel_ov023_021dd974
extern "C" ARM void UpdateOpenItemInfoPanel_ov023_021dd974(void* panel) {
    Struct_ov023_021dd974* itemInfoPanel = (Struct_ov023_021dd974*)panel;
    if (!(itemInfoPanel->flags_774_ & 0x4000)) {
        UpdateItemInfoPanelLoad_ov023_021dfb4c(panel);
    }
    FinishItemInfoPanelSpriteSetLoad_ov023_021ddae4(panel);

    if (itemInfoPanel->loadedSpriteSet_77d_ >= 0) {
        DrawItemInfoPanelSprites_ov023_021dc520(panel);
        DrawItemInfoPanelRecipeFrame_ov023_021dd404(panel);
    }

    if (!(itemInfoPanel->flags_774_ & 0x40)) return;

    GetResources_0200fb8c((int*)GameState::GetInstance());

    if (!(itemInfoPanel->flags_774_ & 0x20)) return;

    SetItemInfoPanelBrightness_ov023_021ddbb8(panel, 0, 8);
    itemInfoPanel->flags_774_ &= ~0x20;
}
