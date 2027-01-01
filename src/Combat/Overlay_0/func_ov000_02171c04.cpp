#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov000_02171c04_134 = 0xc6, Enum_ov000_02171c04_135 = 0xc7, Enum_ov000_02171c04_1008 = 0x430, Enum_ov000_02171c04_336 = 0x144 };
#else
enum { Enum_ov000_02171c04_134 = 0x86, Enum_ov000_02171c04_135 = 0x87, Enum_ov000_02171c04_1008 = 0x3f0, Enum_ov000_02171c04_336 = 0x150 };
#endif

#include <GameState/GameState.h>

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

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
struct Struct_ov000_02171c04_3 {
    unsigned char unknown_0_[0x4c];
    int memberIndex_4c_;
    unsigned char unknown_50_[Enum_ov000_02171c04_134 - 0x50];
    signed char itemCount_86_;
    unsigned char unknown_87_[Enum_ov000_02171c04_1008 - Enum_ov000_02171c04_135];
    Struct_ov000_02171c04* items_3f0_[16];
};
extern "C" {
    void* func_02053c6c(void*);
    extern unsigned char gPanelEquipmentOrder_ov000_02183380[8];
    void SetPanelItem_ov000_02171b68(Struct_ov000_02171c04_3*, int, Struct_ov000_02171c04*);
}

// USA: RefreshPanelEquippedItems_ov000_02171c04
extern "C" ARM void RefreshPanelEquippedItems_ov000_02171c04(Struct_ov000_02171c04_3* panel)
{
    signed char memberIndex = panel->memberIndex_4c_;
    int isPartyMemberIndex = memberIndex >= 0 && memberIndex <= 3;
    if (isPartyMemberIndex) {
        char* partyMember = (char*)GetPartyMemberBaseByIndex_0200ff1c(GameState::GetInstance(), memberIndex);
        if (partyMember && func_02053c6c(partyMember)) {
            panel->itemCount_86_ = 0;
            for (signed char i = 0; i < 16; ++i) {
                Struct_ov000_02171c04* heldItem = panel->items_3f0_[i];
                if (!heldItem)
                    break;
                int isHeldItemEquipment = heldItem->category_8_0_ <= 7;
                if (isHeldItemEquipment)
                    break;
                ++panel->itemCount_86_;
            }
            unsigned char itemIndex = (panel->itemCount_86_ + 3) & ~3;
            for (unsigned char i = itemIndex; i < 16; ++i)
                panel->items_3f0_[i] = NULL;
            unsigned char equipmentOrder[8];
            unsigned int bytesLeft = sizeof(equipmentOrder);
            unsigned char* equipmentOrderEntry = equipmentOrder;
            const unsigned char* sourceEntry = gPanelEquipmentOrder_ov000_02183380;
            do {
                unsigned char equipmentSlot = *sourceEntry;
                *equipmentOrderEntry = equipmentSlot;
                ++sourceEntry;
                ++equipmentOrderEntry;
            } while (--bytesLeft);
            for (unsigned char i = 0; i < 8; ++i) {
                Struct_ov000_02171c04_2* memberData = *reinterpret_cast<Struct_ov000_02171c04_2**>(partyMember + Enum_ov000_02171c04_336);
                Struct_ov000_02171c04* equippedItem = &memberData->equipment_194_[equipmentOrder[i]];
                if (equippedItem && equippedItem->itemId_18_ > 0) {
                    int isEquipment = equippedItem->category_8_0_ <= 7;
                    if (isEquipment) {
                        SetPanelItem_ov000_02171b68(panel, itemIndex, equippedItem);
                        ++itemIndex;
                    }
                }
            }
        }
    }
}
