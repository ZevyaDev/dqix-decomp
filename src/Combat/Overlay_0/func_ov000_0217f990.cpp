#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

extern "C" int IsPanelMemberIncapacitated_ov000_021719f8(int* panel);
extern "C" void* func_02053c6c(unsigned char* gameObject);
extern "C" ARM void* FindPartyMemberPanel_ov000_02161318(void* battleUI, int memberIndex);

struct Struct_ov000_0217f990 {
    char unknown_0_[0x18];
    signed char windowStackTop_18_;
    char unknown_19_[0x24 - 0x19];
    unsigned char unknown_24_;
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

// USA: SelectFirstCommandMember_ov000_0217f990
extern "C" ARM int SelectFirstCommandMember_ov000_0217f990(char* battleUI) {
    GameState* gameState = GameState::GetInstance();
    unsigned char* party = (unsigned char*)GetParty_02010828(gameState);
    unsigned char memberCount = party[0xf7c];
    int isSelected = 0;
    unsigned char i;
    for (i = 0; i < memberCount; i++) {
        signed char memberIndex = *(signed char*)(battleUI + i + 0x70);
        struct Struct_ov000_0217f990* panel = (struct Struct_ov000_0217f990*)FindPartyMemberPanel_ov000_02161318(battleUI, memberIndex);
        if (panel == 0) continue;
        if (panel->memberIndex_4c_ < 0) continue;
        if (panel->isInParty_87_ == 0) continue;
        signed char windowId = *(signed char*)((char*)panel + panel->windowStackTop_18_ + 0x10);
        if (windowId == 0x64) continue;
        if (IsPanelMemberIncapacitated_ov000_021719f8((int*)panel)) continue;
        if (panel->isShown_445_ == 0) continue;
        GameObject* partyMember = gameState->GetPartyMemberByIndex(memberIndex);
#if defined(jpn)
        enum { Enum_ov000_0217f990_2380 = 0x8b4 };
#else
        enum { Enum_ov000_0217f990_2380 = 0x94c };
#endif
        if (partyMember != 0 && (signed char)(*(int*)((char*)func_02053c6c((unsigned char*)partyMember) + Enum_ov000_0217f990_2380)) != 5) continue;
        *(int*)(battleUI + 0x17c) = memberIndex;
        isSelected = 1;
        break;
    }
    return isSelected;
}
