#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

extern "C" int IsPanelMemberIncapacitated_ov000_021719f8(int* panel);
extern "C" void* func_02053c6c(unsigned char* gameObject);

struct Struct_ov000_0217f6bc {
    char unknown_0_[0x18];
    signed char windowStackTop_18_;
    char unknown_19_[0x24 - 0x19];
    unsigned char flags_24_;
    char unknown_25_[0x4c - 0x25];
    int memberIndex_4c_;
#if defined(jpn)
    char unknown_50_[0xc7 - 0x50];
#else
    char unknown1_50_[0x87 - 0x50];
#endif
    unsigned char isInParty_87_;
    char unknown_88_[0x445 - 0x88];
    unsigned char isShown_445_;
    char unknown_446_[0x448 - 0x446];
};

// USA: FindNextCommandMember_ov000_0217f6bc
extern "C" ARM int FindNextCommandMember_ov000_0217f6bc(char* battleUI) {
    GameState* gameState = GameState::GetInstance();
    struct Struct_ov000_0217f6bc* panel;
    int i;
    for (i = 0; i < 4; i++) {
        signed char panelIndex = *(signed char*)(battleUI + 0x6c + i);
        panel = (struct Struct_ov000_0217f6bc*)(battleUI + 0x958) + panelIndex;
        if (panel->memberIndex_4c_ < 0) continue;
        if (panel->isInParty_87_ == 0) continue;
        if (panel->flags_24_ & 4) continue;
        signed char windowId = *(signed char*)((char*)panel + panel->windowStackTop_18_ + 0x10);
        if (windowId == 0x64) continue;
        if (IsPanelMemberIncapacitated_ov000_021719f8((int*)panel)) continue;
        if (panel->isShown_445_ == 0) continue;
        GameObject* partyMember = gameState->GetPartyMemberByIndex(*(signed char*)(battleUI + 0x6c + i));
#if defined(jpn)
        enum { Enum_ov000_0217f6bc_2380 = 0x8b4 };
#else
        enum { Enum_ov000_0217f6bc_2380 = 0x94c };
#endif
        if (partyMember == 0 || (signed char)(*(int*)((char*)func_02053c6c((unsigned char*)partyMember) + Enum_ov000_0217f6bc_2380)) == 5) {
            return panel->memberIndex_4c_;
        }
    }
    return -1;
}
