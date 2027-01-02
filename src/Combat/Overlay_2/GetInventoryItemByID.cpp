#include <globaldefs.h>
#if defined(jpn)
#define COMBATANT_ID_OFFSET 0x1ae8
#else
#define COMBATANT_ID_OFFSET 0x1c20
#endif
#include "GameState/GameState.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

extern "C" void* GetParty_02010828(GameState* gameState);
extern "C" int func_02053c6c(unsigned char* gameObject);

struct Struct_ov002_0215707c {
    char unknown_0_[0xc];
    short itemIds_c_[1];
};

struct Struct_02000c9c_63 {
    char unknown_0_[0xc00];
    Struct_ov002_0215707c importantBag_c00_;
    Struct_ov002_0215707c* inline_ov002_0215707c() { return &importantBag_c00_; }
};

struct Struct_ov002_0215707c_2 {
    char unknown_0_[0x204];
    Struct_02000c9c_63 unknown_204_;
    Struct_02000c9c_63* inline_ov002_0215707c_2() { return &unknown_204_; }
};

// USA: func_ov002_0215707c
// KEEP-NAME
extern "C" ARM int GetInventoryItemByID(void* menu, int heldItemIndex, int holderIndex) {
    if (heldItemIndex < 0) {
        return -1;
    }
    if (holderIndex < 0) {
        return -1;
    }
    GameState* gameState = GameState::GetInstance();
    if (holderIndex == 5) {
        Struct_ov002_0215707c_2* party = (Struct_ov002_0215707c_2*)GetParty_02010828(gameState);
        return party->inline_ov002_0215707c_2()->inline_ov002_0215707c()->itemIds_c_[heldItemIndex];
    }
    if (holderIndex == 4) {
        char* bag = (char*)GetParty_02010828(gameState);
        return *(short*)(bag + 0xc + heldItemIndex * 2);
    }
    signed char memberIndex = *(signed char*)((char*)menu + COMBATANT_ID_OFFSET);
    GameObject* partyMember = GetPartyMemberBaseByIndex_0200ff1c(gameState, memberIndex);
    if (partyMember == 0) {
        return -1;
    }
    return *(short*)((char*)func_02053c6c((unsigned char*)partyMember) + 0x454 + heldItemIndex * 2);
}
