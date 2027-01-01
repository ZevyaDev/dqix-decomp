#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_0203c0cc {
#if defined(jpn)
    char unknown_0_[0x14];
    int x_14_;
    int y_18_;
    int lineHeight_1c_;
    int characterWidth_20_;
    int paletteIndex_24_;
    int alignment_28_;
    int priority_2c_;
    unsigned int rotScaleDataIndex_30_0_ : 16;
    unsigned int unknown_32_0_ : 8;
    unsigned int unknown_33_0_ : 8;
    int objMode_34_;
#else
    int unknown1_0_;
    int y_4_;
    int paletteIndex_8_;
    int alignment_c_;
    int priority_10_;
    short slotIndex_14_;
#endif
};

extern "C" void InitSpriteText_0203c0cc(struct Struct_0203c0cc* spriteText);

struct Struct_020200c0 {
    char unknown_0_[0x1c];
    unsigned char isMenuActive_1c_0_ : 1;
    unsigned char unknown_1c_1_ : 7;
    char unknown_1d_[0x28 - 0x1d];
};

extern "C" void ResetPanelCommandState_ov000_0216fe9c(struct Struct_020200c0* commandState);

struct Struct_ov000_0215ab88 {
    int unknown_0_;
    int unknown_4_;
    struct Struct_020200c0 unknown_8_;
    int unknown_30_;
    int unknown_34_;
    int unknown_38_;
    int unknown_3c_;
    int unknown_40_;
    int unknown_44_;
    int unknown_48_;
    int unknown_4c_;
    struct Struct_0203c0cc unknown_50_;
    struct Struct_0203c0cc unknown_68_;
    short unknown_80_;
    short unknown_82_;
    char unknown_84_[2];
    unsigned char unknown_86_;
    unsigned char unknown_87_;
    unsigned char unknown_88_[0x13];
    int unknown_9c_[0x42];
    int abilities_1a4_[0x93];
    int items_3f0_[0x10];
    short firstHighlightColor_430_;
    short secondHighlightColor_432_;
    int highlightPulseAngle_434_;
    int colorPulseAngle_438_;
    unsigned char colorPulseFlags_43c_;
    signed char cursorMarkRebuildWindowId_43d_;
    unsigned char isCommandLocked_43e_;
    unsigned char level_43f_;
    unsigned char vocation_440_;
    unsigned char targetListPanelCount_441_;
    signed char savedTargetMemberIndex_442_;
    unsigned char tactic_443_;
    unsigned char isTargetListReopening_444_;
    unsigned char isShown_445_;
};

// USA: InitPartyMemberPanel_ov000_0216ff28
extern "C" ARM void InitPartyMemberPanel_ov000_0216ff28(struct Struct_ov000_0215ab88* panel) {
    int i;
    panel->unknown_0_ = 0;
    panel->unknown_4_ = 0;
    ResetPanelCommandState_ov000_0216fe9c(&panel->unknown_8_);
    panel->unknown_87_ = 0;
    panel->unknown_30_ = 0;
    panel->unknown_38_ = 0;
    panel->unknown_3c_ = 0;
    panel->unknown_40_ = 0;
    panel->unknown_48_ = 0;
    panel->unknown_44_ = 0;
    panel->unknown_4c_ = -1;
    panel->unknown_82_ = 0;
    panel->unknown_86_ = 0;
    panel->unknown_80_ = 0x7fff;
    panel->colorPulseAngle_438_ = 0;
    panel->colorPulseFlags_43c_ = 0;
    panel->firstHighlightColor_430_ = 0x7fff;
    panel->secondHighlightColor_432_ = 0x7fff;
    panel->highlightPulseAngle_434_ = 0;
    panel->cursorMarkRebuildWindowId_43d_ = -1;
    panel->isCommandLocked_43e_ = 0;
    panel->vocation_440_ = 0;
    panel->level_43f_ = 0;
    panel->targetListPanelCount_441_ = 0;
    panel->savedTargetMemberIndex_442_ = -1;
    panel->tactic_443_ = 5;
    panel->isTargetListReopening_444_ = 0;
    panel->isShown_445_ = 1;
    InitSpriteText_0203c0cc(&panel->unknown_68_);
    InitSpriteText_0203c0cc(&panel->unknown_50_);
    memset(panel->unknown_88_, 0, sizeof(panel->unknown_88_));
    for (i = 0; i < 0x42; i++) {
        panel->unknown_9c_[i] = 0;
    }
    for (i = 0; i < 0x93; i++) {
        panel->abilities_1a4_[i] = 0;
    }
    for (i = 0; i < 0x10; i++) {
        panel->items_3f0_[i] = 0;
    }
    panel->unknown_8_.isMenuActive_1c_0_ = 0;
}
