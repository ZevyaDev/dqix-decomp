#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" void* GetEquipmentBagItemIds_0207c5f8(unsigned char* bag, unsigned int category);
extern "C" signed short GetEquipmentBagCapacity_0207c620(unsigned char* bag, unsigned int category);
extern short gWeaponTypeBaseItemIds_020f29dc[];

// USA: CountBagWeaponsOfTypes_020dd300
extern "C" ARM int CountBagWeaponsOfTypes_020dd300(int weaponTypeMask) {
    GameState* gameState = GameState::GetInstance();
    unsigned char* party = (unsigned char*)GetParty_02010828(gameState);
    signed short* itemIds = (signed short*)GetEquipmentBagItemIds_0207c5f8(party + 0x1d4, 0);
    short capacity = GetEquipmentBagCapacity_0207c620(party + 0x1d4, 0);
    short count = 0;
    for (short i = 0; i < capacity; i++) {
        signed short itemTypeId = itemIds[i];
        if (itemTypeId > 0) {
            itemTypeId -= itemTypeId % 100;
            for (unsigned char j = 0; j < 12; j++) {
                if (weaponTypeMask & (1 << j)) {
                    if (itemTypeId == gWeaponTypeBaseItemIds_020f29dc[j]) {
                        count++;
                        break;
                    }
                }
            }
        }
    }
    return count;
}
