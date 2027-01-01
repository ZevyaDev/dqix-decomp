#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" void UpdateAttributesHeader_ov004_0215f0c0(void* menu);
extern "C" void UpdateAttributesEquipment_ov004_0215e5fc(void* menu, void* memberIndex);
extern "C" unsigned char GetPartyOrder_020114ec(char* gameState, void* outPartyOrder);
struct PartyMember_0205faf4_11;
extern "C" int IsNPCCompanion_02061bd8(struct PartyMember_0205faf4_11* partyMember);
extern "C" void* FindMenuObject_ov004_0215e47c(void* menu, int id);

struct Struct_ov004_021707e8_7 { char unknown_0_[0x1c]; void* memberIndex_1c_; };
extern Struct_ov004_021707e8_7 data_ov004_021707e8;

// USA: UpdateAttributesHeaderAndEquipment_ov004_02162b84
extern "C" ARM int UpdateAttributesHeaderAndEquipment_ov004_02162b84(void* menu) {
#if defined(jpn)
    UpdateAttributesEquipment_ov004_0215e5fc(menu, data_ov004_021707e8.memberIndex_1c_);
    UpdateAttributesHeader_ov004_0215f0c0(menu);
#else
    UpdateAttributesHeader_ov004_0215f0c0(menu);
    UpdateAttributesEquipment_ov004_0215e5fc(menu, data_ov004_021707e8.memberIndex_1c_);
#endif

    GameState* gameState = GameState::GetInstance();
    unsigned char partyOrder[4];
    unsigned char memberCount = GetPartyOrder_020114ec((char*)gameState, partyOrder);

    int var3 = 0;
    for (int i = 0; i < 4; i++) {
        GameObject* member = GetPartyMemberBaseByIndex_0200ff1c(gameState, i);
        if (member) {
            if (IsNPCCompanion_02061bd8((struct PartyMember_0205faf4_11*)member)) var3 = 1;
        }
    }

    if (var3 == 1 || memberCount <= 1) {
        unsigned char* changeMemberObject = (unsigned char*)FindMenuObject_ov004_0215e47c(menu, 0x85);
        if (!changeMemberObject) return 0;
        changeMemberObject[0xc] |= 0x78;
    }
    return 0;
}
