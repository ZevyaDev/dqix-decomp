#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

extern "C" int IsPanelMemberIncapacitated_ov000_021719f8(int* panel);
struct Struct_ov000_02170fd0;
extern "C" void OpenPanelCommandMenu_ov000_02170fd0(struct Struct_ov000_02170fd0* panel, int hasFrame);
extern "C" void* func_02053c6c(unsigned char* gameObject);

struct Struct_ov000_0217f7d4 {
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

// USA: ResetSelectedMemberPanelAndFindPreviousMember_ov000_0217f7d4
extern "C" ARM int ResetSelectedMemberPanelAndFindPreviousMember_ov000_0217f7d4(char* battleUI) {
    int previousMemberIndex = -1;
    GameState* gameState = GameState::GetInstance();
    struct Struct_ov000_0217f7d4* panel;
    for (int i = 0; i < 4; i++) {
        signed char panelIndex = *(signed char*)(battleUI + 0x6c + i);
        panel = (struct Struct_ov000_0217f7d4*)(battleUI + 0x958) + panelIndex;
        if (panel->memberIndex_4c_ < 0) continue;
        if (panel->isInParty_87_ == 0) continue;
        if (IsPanelMemberIncapacitated_ov000_021719f8((int*)panel)) continue;
        if (panel->isShown_445_ == 0) continue;

        if (*(int*)(battleUI + 0x17c) == panel->memberIndex_4c_) {
            OpenPanelCommandMenu_ov000_02170fd0((struct Struct_ov000_02170fd0*)panel, 0);
            panel->flags_24_ = panel->flags_24_ & ~4;
            break;
        }

        panelIndex = *(signed char*)(battleUI + 0x6c + i);
        GameObject* partyMember = gameState->GetPartyMemberByIndex(panelIndex);
#if defined(jpn)
        enum { Enum_ov000_0217f7d4_2380 = 0x8b4 };
#else
        enum { Enum_ov000_0217f7d4_2380 = 0x94c };
#endif
        if (partyMember == NULL || (signed char)*(int*)((char*)func_02053c6c((unsigned char*)partyMember) + Enum_ov000_0217f7d4_2380) == 5) {
            signed char windowId = *(signed char*)((char*)panel + panel->windowStackTop_18_ + 0x10);
            if (windowId == 0x64) previousMemberIndex = panel->memberIndex_4c_;
        }
    }
    return previousMemberIndex;
}
