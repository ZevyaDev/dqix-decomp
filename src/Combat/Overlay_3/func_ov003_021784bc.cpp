#include <globaldefs.h>

struct ItemBag_0207cf30_3 { short* pItemIds_0_; signed char* pCounts_4_; short slotCount_8_; };
extern "C" signed char GetBagItemCount_020a0b3c(struct ItemBag_0207cf30_3* bag, int itemId);
extern "C" int CountPartyHeldItems_02086d20(unsigned char* party);
extern "C" int GetEquipmentBagItemCount_0207c7a0(void* bag, int itemId, int category);

// USA: GetShopItemRemainingCapacity_ov003_021784bc
extern "C" ARM int GetShopItemRemainingCapacity_ov003_021784bc(void* party, int itemId, unsigned int category, int memberCount) {
    int remainingCapacity = 0;
    unsigned int isBagItem = (category >= 8 && category <= 9);
    if (isBagItem) {
        void* bag = party;
        if (category == 9) {
            bag = (char*)party + 0x204 + 0xc00;
        }
        signed char bagCount = GetBagItemCount_020a0b3c((struct ItemBag_0207cf30_3*)bag, itemId);
        int heldItemCount = CountPartyHeldItems_02086d20((unsigned char*)party);
        remainingCapacity = (memberCount * 8 + 0x63) - (bagCount + heldItemCount);
    } else {
        unsigned int isEquipment = (category <= 7);
        if (isEquipment) {
            remainingCapacity = 0x63 - GetEquipmentBagItemCount_0207c7a0((char*)party + 0x1d4, itemId, 9);
        }
    }
    return remainingCapacity;
}
