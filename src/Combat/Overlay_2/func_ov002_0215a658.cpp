#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

struct Struct_ov002_0215a658 {
    int unknown_0_;
    int pName_4_;
    unsigned int unknown_8_0_ : 20;
    unsigned int isKeptWhenOrganised_a_4_ : 1;
    unsigned int unknown_a_5_ : 11;
};
struct ItemTable_0201099c_10;
struct PartyMemberData_02083994;
struct ItemBag_0207cf30_4;

extern "C" struct Struct_ov002_0215a658* FindItemData_020dedd0(struct ItemTable_0201099c_10* itemTable, int itemId);
extern "C" void* GetParty_02010828(GameState* gameState);
extern "C" GameObject* GetPartyMemberBaseByIndex_0200ff1c(GameState* gameState, int index);
extern "C" int func_02053c6c(unsigned char* gameObject);
extern "C" int GetHeldItemCount_02083994(struct PartyMemberData_02083994* memberData, int itemId);
extern "C" int AddItemToBag_020a095c(struct ItemBag_0207cf30_4* bag, int itemId, int count);
extern "C" void QueuePartyMemberStatusPacket_ov017_021c9e00(int memberIndex, int updateDeathState, int recalculateStats, int redrawPanels);
extern "C" void LoadFieldMenuItemSortList_ov002_0215b2c8(char* menu);

// USA: OrganiseItems_ov002_0215a658
#if defined(jpn)
extern "C" ARM void OrganiseItems_ov002_0215a658(char* menu, int holderIndex) {
    int slotOffset;
    char* heldItems;
    GameState* gameState = GameState::GetInstance();
    void* party = GetParty_02010828(gameState);
    for (int i = 0; i < *(int*)(menu + 0x1afc); i++) {
        int memberIndex = *(int*)(menu + i * 4 + 0x1b00);
        if (holderIndex == memberIndex || holderIndex == 4) {
            GameObject* partyMember = GetPartyMemberBaseByIndex_0200ff1c(gameState, memberIndex);
            if (partyMember != NULL) {
                char* memberData = (char*)func_02053c6c((unsigned char*)partyMember);
                int j;
                unsigned char keptCount = 0;
                for (j = 0; j < 8; j++) {
                    slotOffset = j * 2;
                    heldItems = memberData + 0x454;
                    if (*(short*)(heldItems + slotOffset) > 0) {
                        struct Struct_ov002_0215a658* item = FindItemData_020dedd0((struct ItemTable_0201099c_10*)(menu + 0x750), *(short*)(heldItems + slotOffset));
                        if (item->isKeptWhenOrganised_a_4_) {
                            short itemId = *(short*)(heldItems + slotOffset);
                            *(short*)(heldItems + slotOffset) = -1;
                            *(short*)(memberData + keptCount++ * 2 + 0x454) = itemId;
                        } else {
                            if (*(short*)(heldItems + slotOffset) == 0x570a) {
                                if (GetHeldItemCount_02083994((struct PartyMemberData_02083994*)memberData, 0x570a) == 1) {
                                    *(char*)(*(char**)((char*)partyMember + 0x130) + 8) = 0;
                                    QueuePartyMemberStatusPacket_ov017_021c9e00(partyMember->obj3D_.unknown_4_, 0, 0, 1);
                                }
                            }
                            AddItemToBag_020a095c((struct ItemBag_0207cf30_4*)party, *(short*)(heldItems + slotOffset), 1);
                            *(short*)(heldItems + slotOffset) = -1;
                        }
                    }
                }
            }
        }
    }
}
#else
extern "C" ARM void OrganiseItems_ov002_0215a658(char* menu, int holderIndex) {
    int slotOffset;
    char* heldItems;
    GameState* gameState = GameState::GetInstance();
    void* party = GetParty_02010828(gameState);
    for (int i = 0; i < *(int*)(menu + 0x1c38); i++) {
        int memberIndex = *(int*)(menu + i * 4 + 0x1c3c);
        if (holderIndex == memberIndex || holderIndex == 4) {
            GameObject* partyMember = GetPartyMemberBaseByIndex_0200ff1c(gameState, memberIndex);
            if (partyMember != NULL) {
                char* memberData = (char*)func_02053c6c((unsigned char*)partyMember);
                int j;
                unsigned char keptCount = 0;
                for (j = 0; j < 8; j++) {
                    slotOffset = j * 2;
                    heldItems = memberData + 0x454;
                    if (*(short*)(heldItems + slotOffset) > 0) {
                        struct Struct_ov002_0215a658* item = FindItemData_020dedd0((struct ItemTable_0201099c_10*)(menu + 0x7ec), *(short*)(heldItems + slotOffset));
                        if (item->isKeptWhenOrganised_a_4_) {
                            short itemId = *(short*)(heldItems + slotOffset);
                            *(short*)(heldItems + slotOffset) = -1;
                            *(short*)(memberData + keptCount++ * 2 + 0x454) = itemId;
                        } else {
                            if (*(short*)(heldItems + slotOffset) == 0x570a) {
                                if (GetHeldItemCount_02083994((struct PartyMemberData_02083994*)memberData, 0x570a) == 1) {
                                    *(char*)(*(char**)((char*)partyMember + 0x130) + 8) = 0;
                                    QueuePartyMemberStatusPacket_ov017_021c9e00(partyMember->obj3D_.unknown_4_, 0, 0, 1);
                                }
                            }
                            AddItemToBag_020a095c((struct ItemBag_0207cf30_4*)party, *(short*)(heldItems + slotOffset), 1);
                            *(short*)(heldItems + slotOffset) = -1;
                        }
                    }
                }
            }
        }
    }
    LoadFieldMenuItemSortList_ov002_0215b2c8(menu);
}
#endif
