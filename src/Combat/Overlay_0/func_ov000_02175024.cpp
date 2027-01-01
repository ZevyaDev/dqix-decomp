#include <globaldefs.h>

struct Struct_ov000_02170460 {
    char unknown_0_[0x24];
    unsigned char flags_24_;
    char unknown_25_[0x4c - 0x25];
    int memberIndex_4c_;
#if defined(jpn)
    char unknown_50_[0x488 - 0x50];
#else
    char unknown1_50_[0x448 - 0x50];
#endif
};

struct Struct_ov000_02175024 {
    char unknown_0_[0x6c];
    signed char panelOrder_6c_[4];
    char unknown_70_[0x93c - 0x70];
    int shakeTimer_93c_;
    int shakeOffsetX_940_;
    int shakeOffsetY_944_;
    char unknown_948_[0x958 - 0x948];
    struct Struct_ov000_02170460 panels_958_[1];
};

extern "C" void UpdatePanelFlashAngle_ov000_02170460(struct Struct_ov000_02170460* panel, int ticks);
extern "C" void UpdateShakingPanelColor_ov000_02174e50(struct Struct_ov000_02175024* battleUI, int memberIndex);

extern const int gPartyMemberPanelShakeXOffsets_ov000_021833f8[];
extern const int gPartyMemberPanelShakeYOffsets_ov000_02183408[];

// USA: UpdatePartyMemberPanelFlashAndShake_ov000_02175024
extern "C" ARM void UpdatePartyMemberPanelFlashAndShake_ov000_02175024(struct Struct_ov000_02175024* battleUI, int ticks) {
    struct Struct_ov000_02170460* panel;
    int i;
    for (i = 0; i < 4; i++) {
        panel = &battleUI->panels_958_[battleUI->panelOrder_6c_[i]];
        int memberIndex = panel->memberIndex_4c_;
        int isPartyMemberIndex = (memberIndex >= 0 && memberIndex <= 3) ? 1 : 0;
        if (!isPartyMemberIndex) continue;
        UpdatePanelFlashAngle_ov000_02170460(panel, ticks);
        if (panel->flags_24_ & 8) {
            UpdateShakingPanelColor_ov000_02174e50(battleUI, memberIndex);
        }
    }

    battleUI->shakeTimer_93c_ += ticks;
    battleUI->shakeTimer_93c_ &= 0xf;
    int shakeOffsetIndex = battleUI->shakeTimer_93c_ >> 2;
    battleUI->shakeOffsetX_940_ = gPartyMemberPanelShakeXOffsets_ov000_021833f8[shakeOffsetIndex];
    battleUI->shakeOffsetY_944_ = gPartyMemberPanelShakeYOffsets_ov000_02183408[shakeOffsetIndex];
}
