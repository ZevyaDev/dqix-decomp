#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" void* GetEquipmentBagItemIds_0207c5f8(unsigned char* bag, unsigned int category);

struct PartyMember_02054000;
extern "C" void* GetEquippedWeaponItemData_02054000(struct PartyMember_02054000* gameObject);

extern short gWeaponTypeItemIdBases_020e8a34[];

// USA: CollectMemberAndBagWeaponsOfType_0207c984
extern "C" ARM int CollectMemberAndBagWeaponsOfType_0207c984(unsigned char* bag, int memberIndex, int weaponType, short* itemIds, short* itemCount) {
    GameObject* partyMember = GetPartyMemberBaseByIndex_0200ff1c(GameState::GetInstance(), memberIndex);
    if (partyMember == 0) {
        return 1;
    }

    void* weaponItemData = GetEquippedWeaponItemData_02054000((struct PartyMember_02054000*)partyMember);
    short equippedItemId = -1;
    if (weaponItemData != 0) {
        unsigned int weaponTypeBits = *(unsigned int*)((char*)weaponItemData + 0x8);
        unsigned int equippedWeaponType = (weaponTypeBits << 23) >> 27;
        if (equippedWeaponType <= 11) {
            equippedItemId = *(short*)((char*)weaponItemData + 0x18);
        }
    }

    short foundCount = 0;
    short itemIdBase = gWeaponTypeItemIdBases_020e8a34[weaponType];
    if (equippedItemId > 0) {
        if ((short)(equippedItemId - equippedItemId % 100) == itemIdBase) {
            itemIds[foundCount++] = equippedItemId;
        }
    }

    short* bagItemIds = (short*)GetEquipmentBagItemIds_0207c5f8(bag, 0);
    short i;
    for (i = 0; i < 0x110; i++) {
        short bagItemId = bagItemIds[i];
        if (bagItemId != equippedItemId) {
            if ((short)(bagItemId - bagItemId % 100) == itemIdBase) {
                itemIds[foundCount] = bagItemId;
                foundCount = foundCount + 1;
            }
        }
    }

    *itemCount = foundCount;
    return 0;
}
