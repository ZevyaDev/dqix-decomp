#include <globaldefs.h>

extern "C" void SetPanelFleeCommand_ov000_0217f480(char* panel);

struct Struct_ov000_02180394_2 {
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

struct Struct_ov000_02180394 {
    char unknown_0_[0x6c];
    signed char panelOrder_6c_[4];
    char unknown_70_[0x958 - 0x70];
    struct Struct_ov000_02180394_2 panels_958_[1];
};

// USA: SetPanelFleeCommands_ov000_02180394
extern "C" ARM void SetPanelFleeCommands_ov000_02180394(struct Struct_ov000_02180394* battleUI) {
    for (int i = 0; i < 4; i++) {
        struct Struct_ov000_02180394_2* panel = &battleUI->panels_958_[battleUI->panelOrder_6c_[i]];
        int isPartyMemberIndex = 0;
        int memberIndex = panel->memberIndex_4c_;
        if (memberIndex >= 0 && memberIndex <= 3) isPartyMemberIndex = 1;
        if (isPartyMemberIndex && panel->isInParty_87_) {
            SetPanelFleeCommand_ov000_0217f480((char*)panel);
        }
    }
}
