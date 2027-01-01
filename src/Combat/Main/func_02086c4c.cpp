#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

extern "C" int func_02053c6c(unsigned char* gameObject);
struct PartyMemberData_02083994;
extern "C" int GetHeldItemCount_02083994(struct PartyMemberData_02083994* memberData, int itemId);
struct ItemBag_0207cf30_3;
extern "C" signed char GetBagItemCount_020a0b3c(struct ItemBag_0207cf30_3* bag, int itemId);
extern "C" short GetEquipmentBagItemCount_0207c7a0(void* bag, int itemId, int category);

// USA: CountItemInHolder_02086c4c
extern "C" ARM short CountItemInHolder_02086c4c(unsigned char* party, int holderIndex, int itemId) {
    GameState* gameState = GameState::GetInstance();
    short count = 0;
    int isPartyMember;
    if (holderIndex < 0) {
        goto zero;
    }
    if (holderIndex <= 3) {
        isPartyMember = 1;
        goto after;
    }
zero:
    isPartyMember = 0;
after:
    if (isPartyMember) {
        GameObject* partyMemberBase = GetPartyMemberBaseByIndex_0200ff1c(gameState, holderIndex);
        if (partyMemberBase == NULL) {
            return 0;
        }
        void* memberData = (void*)func_02053c6c((unsigned char*)partyMemberBase);
        if (memberData == NULL) {
            return 0;
        }
        count += GetHeldItemCount_02083994((struct PartyMemberData_02083994*)memberData, itemId);
    } else if (holderIndex == 4) {
        count = GetBagItemCount_020a0b3c((struct ItemBag_0207cf30_3*)party, itemId);
    } else if (holderIndex == 5) {
        count = GetEquipmentBagItemCount_0207c7a0(party + 0x1d4, itemId, 9);
    } else if (holderIndex == 6) {
        count = GetBagItemCount_020a0b3c((struct ItemBag_0207cf30_3*)(party + 0xe04), itemId);
    }
    return count;
}
