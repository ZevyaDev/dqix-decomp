#include <globaldefs.h>

extern "C" int GetPartyOrderEntryAtMemberListRow_ov000_021815c8(void* battleUI);

struct Struct_ov000_021751ac {
    char unknown_0_[0x18];
    signed char windowStackTop_18_;
    char unknown_19_[0x24 - 0x19];
    unsigned char flags_24_;
    char unknown_25_[0x28 - 0x25];
    int statusFlags_28_;
    char unknown_2c_[0x4c - 0x2c];
    int memberIndex_4c_;
#if defined(jpn)
    char unknown_50_[0x488 - 0x50];
#else
    char unknown1_50_[0x448 - 0x50];
#endif
};

// USA: CollapseAndDeactivateDeadPartyMemberPanels_ov000_021751ac
extern "C" ARM void CollapseAndDeactivateDeadPartyMemberPanels_ov000_021751ac(char* battleUI) {
    int partyMemberIndex = GetPartyOrderEntryAtMemberListRow_ov000_021815c8(battleUI);
    struct Struct_ov000_021751ac* panel;
    for (signed char i = 0; i < 4; i++) {
        panel = (struct Struct_ov000_021751ac*)(battleUI + 0x958) + *(signed char*)(battleUI + i + 0x6c);
        int isPartyMemberIndex = (partyMemberIndex >= 0 && partyMemberIndex <= 3) ? 1 : 0;
        if (isPartyMemberIndex) {
            if (partyMemberIndex == panel->memberIndex_4c_) {
                continue;
            }
        }
        if (!(panel->statusFlags_28_ & 1)) {
            continue;
        }
        char* panelAtStackTop = (char*)panel + panel->windowStackTop_18_;
        *(unsigned char*)(panelAtStackTop + 0x10) = 0x64;
        panel->flags_24_ = panel->flags_24_ & ~4;
        panel->flags_24_ = panel->flags_24_ & ~1;
    }
}
