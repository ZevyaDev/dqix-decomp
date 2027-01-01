#include <globaldefs.h>

extern "C" int IsPanelMemberIncapacitated_ov000_021719f8(int* panel);

struct Struct_ov000_02180a64_3 {
    char unknown_0_[0x10];
    signed char windowStack_10_[8];
    signed char windowStackTop_18_;
    char unknown_19_[0x1c - 0x19];
    signed char commandType_1c_;
    char unknown_1d_[0x4c - 0x1d];
    int memberIndex_4c_;
#if defined(jpn)
    char unknown_50_[0x488 - 0x50];
#else
    char unknown1_50_[0x448 - 0x50];
#endif
};

struct Struct_ov000_02180a64 {
    unsigned short unknown_0_0_ : 1;
    unsigned short unknown_0_1_ : 1;
    unsigned short unknown_0_2_ : 1;
    unsigned short unknown_0_3_ : 1;
    unsigned short areOwnCommandsChosen_0_4_ : 1;
    unsigned short isPartyFleeing_0_5_ : 1;
    unsigned short unknown_0_6_ : 10;
};

struct Struct_ov000_02180a64_2 {
    char unknown_0_[0x6c];
    signed char panelOrder_6c_[4];
    char unknown_70_[0x910 - 0x70];
    int slideStep_910_;
    int unknown_914_;
    int unknown_918_;
    int unknown_91c_;
    int unknown_920_;
    int unknown_924_;
    int unknown_928_;
    char unknown_92c_[0x958 - 0x92c];
    Struct_ov000_02180a64_3 panels_958_[4];
#if defined(jpn)
    char unknown_1b78_[0x1faa - 0x1b78];
#else
    char unknown_1a78_[0x1d72 - 0x1a78];
#endif
    Struct_ov000_02180a64 flags_1d72_;
};

// USA: SetPartyFleeingIfAllChoseFlee_ov000_02180a64
extern "C" ARM void SetPartyFleeingIfAllChoseFlee_ov000_02180a64(Struct_ov000_02180a64_2* battleUI) {
    int ableMemberCount;
    int fleeingMemberCount;
    Struct_ov000_02180a64_3* panel;
    int i;
    ableMemberCount = 0;
    fleeingMemberCount = 0;
    for (i = 0; i < 4; i++) {
        panel = &battleUI->panels_958_[battleUI->panelOrder_6c_[i]];
        if (panel->memberIndex_4c_ < 0) continue;
        if (IsPanelMemberIncapacitated_ov000_021719f8((int*)panel)) continue;
        ableMemberCount++;
        if (panel->windowStack_10_[panel->windowStackTop_18_] < 100) continue;
        if (panel->commandType_1c_ == 6) fleeingMemberCount++;
    }
    if (ableMemberCount != fleeingMemberCount) return;
    battleUI->unknown_920_ = 0x100;
    battleUI->unknown_924_ = 0x100;
    battleUI->unknown_928_ = 0x100;
    battleUI->slideStep_910_ = 0;
    battleUI->unknown_914_ = 0;
    battleUI->unknown_918_ = 0;
    battleUI->unknown_91c_ = 0;
    battleUI->flags_1d72_.unknown_0_3_ = 0;
    battleUI->flags_1d72_.areOwnCommandsChosen_0_4_ = 0;
    battleUI->flags_1d72_.isPartyFleeing_0_5_ = 1;
}
