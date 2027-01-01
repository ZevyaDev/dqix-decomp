#include <globaldefs.h>

#include "GameState/GameState.h"
#include "Resource/GameResources.h"

extern "C" void* GetParty_02010828(GameState* gameState);
extern "C" GameObject* GetPartyMemberBaseByIndex_0200ff1c(GameState* gameState, int index);

struct Struct_02052e2c;
extern "C" short* GetAppearance_02052e2c(struct Struct_02052e2c* gameObject);
extern "C" void ClearStatusFlags_02048418(unsigned char*, unsigned short);

struct EquipmentBag_020732cc;
extern "C" int AddEquipmentToBag_0207c378(struct EquipmentBag_020732cc* bag, int itemId, int count, int category);
extern "C" void QueuePartyMemberModelLoad_ov017_0218f5a4(void* gameResources, int memberIndex, int isForced, int useAlternateAnimationPackage, int isFullReload);

struct Struct_020732cc_2 {
    unsigned char unknown_0_[8];
    unsigned int category_8_0_ : 4;
    unsigned int unknown_8_4_ : 28;
};

extern signed short gUnequippedAppearanceSlots_020e8854[];
extern signed short gAppearanceSlotEquipmentEntryIndices_020e8864[];

#if defined(jpn)
enum { Enum_020732cc_336 = 0x144 };
#else
enum { Enum_020732cc_336 = 0x150 };
#endif

// USA: MovePartyMemberEquipmentToBag_020732cc
extern "C" ARM void MovePartyMemberEquipmentToBag_020732cc(int memberIndex) {
    GameState* gameState = GameState::GetInstance();
    void* gameResources = GetGameResources();
    void* party = GetParty_02010828(gameState);
    GameObject* partyMember = GetPartyMemberBaseByIndex_0200ff1c(gameState, memberIndex);
    if (partyMember != NULL) {
        int i;
        short* appearance;
        struct Struct_020732cc_2* equippedItem;
        for (i = 0; i < 8; i++) {
            signed short appearanceSlot = gUnequippedAppearanceSlots_020e8854[i];
            char* equipment = *(char**)((char*)partyMember + Enum_020732cc_336) + 0x194;
            equippedItem = (struct Struct_020732cc_2*)(equipment + (unsigned char)gAppearanceSlotEquipmentEntryIndices_020e8864[appearanceSlot] * 0x20);
            appearance = GetAppearance_02052e2c(
                (struct Struct_02052e2c*)partyMember);
            if (appearance != NULL && equippedItem != NULL) {
                if (appearance[appearanceSlot] > 0) {
                    ClearStatusFlags_02048418((unsigned char*)partyMember, 4);
                    AddEquipmentToBag_0207c378((struct EquipmentBag_020732cc*)((char*)party + 0x1d4),
                                  appearance[appearanceSlot], 1, equippedItem->category_8_0_);
                }
                appearance[appearanceSlot] = -1;
            }
        }
        QueuePartyMemberModelLoad_ov017_0218f5a4(gameResources, memberIndex, 0, 0, 0);
    }
}
