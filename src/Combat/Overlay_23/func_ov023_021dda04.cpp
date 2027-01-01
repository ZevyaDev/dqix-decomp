#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" int GetResources_0200fb8c(int* gameState);
extern "C" void DrawItemInfoPanelSprites_ov023_021dc520(void* panel);
extern "C" void DrawItemInfoPanelRecipeFrame_ov023_021dd404(void* panel);
extern "C" int SetItemInfoPanelBrightness_ov023_021ddbb8(void* panel, int brightness, int duration);
struct Struct_ov023_021dd59c;
extern "C" int IsItemInfoPanelBrightnessTransitionActive_ov023_021ddbf8(struct Struct_ov023_021dd59c* panel);
extern "C" void ReleaseItemInfoPanel_ov023_021dc354(void* panel);
extern "C" void RestartMapDisplay_020dc2d0(int modeOverride);

struct Struct_ov023_021dda04 {
#if defined(jpn)
    char unknown_0_[0x6f0];
#else
    char unknown1_0_[0x774];
#endif
    unsigned short flags_774_;
    unsigned char state_776_;
    unsigned char step_777_;
    char unknown_778_[0x77b - 0x778];
    signed char isEmbedded_77b_;
};

// USA: UpdateItemInfoPanelClose_ov023_021dda04
extern "C" ARM void UpdateItemInfoPanelClose_ov023_021dda04(struct Struct_ov023_021dda04* panel) {
    GetResources_0200fb8c((int*)GameState::GetInstance());

    if (panel->step_777_ == 0) {
        DrawItemInfoPanelSprites_ov023_021dc520(panel);
        DrawItemInfoPanelRecipeFrame_ov023_021dd404(panel);
        if (!(panel->flags_774_ & 0x40)) {
            panel->state_776_ = 3;
            return;
        }
        SetItemInfoPanelBrightness_ov023_021ddbb8(panel, ~0xf, 8);
        panel->step_777_ = panel->step_777_ + 1;
    }

    if (panel->step_777_ == 1) {
        DrawItemInfoPanelSprites_ov023_021dc520(panel);
        DrawItemInfoPanelRecipeFrame_ov023_021dd404(panel);
        if (IsItemInfoPanelBrightnessTransitionActive_ov023_021ddbf8((struct Struct_ov023_021dd59c*)panel) == 0) {
            panel->step_777_ = panel->step_777_ + 1;
        }
    }

    if (panel->step_777_ != 2) return;

    ReleaseItemInfoPanel_ov023_021dc354(panel);
    if (panel->flags_774_ & 0x200) {
        panel->state_776_ = 3;
        return;
    }
    if (panel->isEmbedded_77b_ != 1) {
        RestartMapDisplay_020dc2d0(0);
    }
    panel->state_776_ = 3;
}
