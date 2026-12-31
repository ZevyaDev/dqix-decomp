#include <globaldefs.h>
#include "GameState/GameState.h"

struct Struct_ov000_02171c04 {
    unsigned char unknown_0_[8];
    unsigned int category_8_0_ : 4;
    unsigned int unknown_8_4_ : 28;
    unsigned char unknown_c_[0xc];
    short itemId_18_;
    unsigned char unknown_1a_[6];
};
struct Struct_ov000_02171c04_2 {
    unsigned char unknown_0_[0x194];
    Struct_ov000_02171c04 equipment_194_[8];
};
struct ItemTable_0201099c_10;
struct Struct_ov000_02171c04_3 {
    ItemTable_0201099c_10* unknown_0_;
    unsigned char unknown_4_[0x4c - 0x4];
    int memberIndex_4c_;
};

extern "C" Struct_ov000_02171c04* FindItemData_020dedd0(ItemTable_0201099c_10* itemTable, int itemId);
extern "C" unsigned char gEquippedItemDataSearchOrder_ov000_02183388[8];

// USA: FindPanelItemData_ov000_02171d90
extern "C" ARM Struct_ov000_02171c04* FindPanelItemData_ov000_02171d90(Struct_ov000_02171c04_3* panel, int itemId) {
    if (itemId < 0) {
        return NULL;
    }
    char* member = (char*)GetPartyMemberBaseByIndex_0200ff1c(GameState::GetInstance(), panel->memberIndex_4c_);
    if (member) {
        unsigned char searchOrder[8];
        unsigned int bytesLeft = sizeof(searchOrder);
        unsigned char* searchOrderEntry = searchOrder;
        const unsigned char* sourceEntry = gEquippedItemDataSearchOrder_ov000_02183388;
        do {
            unsigned char equipmentSlot = *sourceEntry;
            *searchOrderEntry = equipmentSlot;
            ++sourceEntry;
            ++searchOrderEntry;
        } while (--bytesLeft);
        for (unsigned char i = 0; i < 8; ++i) {
#if defined(jpn)
            Struct_ov000_02171c04_2* memberData = *reinterpret_cast<Struct_ov000_02171c04_2**>(member + 0x144);
#else
            Struct_ov000_02171c04_2* memberData = *reinterpret_cast<Struct_ov000_02171c04_2**>(member + 0x150);
#endif
            Struct_ov000_02171c04* item = &memberData->equipment_194_[searchOrder[i]];
            if (item && item->itemId_18_ > 0) {
                int isEquipment = item->category_8_0_ <= 7;
                if (isEquipment && item->itemId_18_ == itemId) {
                    return item;
                }
            }
        }
    }
    return FindItemData_020dedd0(panel->unknown_0_, itemId);
}
