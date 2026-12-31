#include <globaldefs.h>

extern "C" void ClearPanelCommand_ov000_0217f518(char* panel);

struct Struct_ov000_021735d0_2 {
    char unknown_0_[0x4c];
    int memberIndex_4c_;
#if defined(jpn)
    char unknown_50_[0x488 - 0x50];
#else
    char unknown1_50_[0x448 - 0x50];
#endif
};
struct Struct_ov000_021735d0_3 {
    char unknown_0_[0x6c];
    signed char unknown_6c_[4];
    char unknown_70_[0x17c - 0x70];
    int selectedMemberIndex_17c_;
};
extern "C" struct Struct_ov000_021735d0_2* GetSelectedMemberPanel_ov000_0217f8c0(struct Struct_ov000_021735d0_3* battleUI);

struct Struct_ov000_02180404 {
    char unknown_0_[0x4c];
    int memberIndex_4c_;
#if defined(jpn)
    char unknown_50_[0xc7 - 0x50];
#else
    char unknown1_50_[0x87 - 0x50];
#endif
    unsigned char isInParty_87_;
    char unknown_88_[0x448 - 0x88];
};

// USA: ClearPanelCommandsAndExpandSelectedMemberPanel_ov000_02180404
extern "C" ARM void ClearPanelCommandsAndExpandSelectedMemberPanel_ov000_02180404(char* battleUI) {
    int i;
    for (i = 0; i < 4; i++) {
        struct Struct_ov000_02180404* panel = (struct Struct_ov000_02180404*)(battleUI + 0x958) + *(signed char*)(battleUI + i + 0x6c);
        int isPartyMemberIndex = (panel->memberIndex_4c_ >= 0 && panel->memberIndex_4c_ <= 3) ? 1 : 0;
        if (isPartyMemberIndex && panel->isInParty_87_ != 0) {
            ClearPanelCommand_ov000_0217f518((char*)panel);
        }
    }
    struct Struct_ov000_021735d0_2* selectedPanel = GetSelectedMemberPanel_ov000_0217f8c0((struct Struct_ov000_021735d0_3*)battleUI);
    if (selectedPanel) {
        *((unsigned char*)selectedPanel + 0x24) |= 4;
    }
}
