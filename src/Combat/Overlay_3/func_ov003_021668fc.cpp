#include <globaldefs.h>
#include "GameState/GameState.h"
#include "std_library_functions.h"

#if defined(jpn)
enum { Enum_ov003_021668fc_1152 = 0x2a8 };
#else
enum { Enum_ov003_021668fc_1152 = 0x480 };
#endif

extern "C" void* FindPattyMemberById_ov003_02160bf8(void* unused, int id);

struct EquipmentBag_020732cc;
extern "C" int AddEquipmentToBag_0207c378(struct EquipmentBag_020732cc* bag, int itemId, int count, int category);

struct Party_02086a04;
extern "C" int RemovePattyMember_02086a04(struct Party_02086a04* party, int id);

extern unsigned short gPattyEquipmentSlotIndices_ov003_0217f494[9];
extern unsigned short gPattyEquipmentBagCategories_ov003_0217f4a6[9];

// USA: PartWithSelectedPattyMember_ov003_021668fc
extern "C" ARM void PartWithSelectedPattyMember_ov003_021668fc(char* pattyMenu) {
    if (*(short*)(pattyMenu + Enum_ov003_021668fc_1152) < 0) return;

    GameState* gameState = GameState::GetInstance();
    void* party = GetParty_02010828(gameState);
    void* pattyMember = FindPattyMemberById_ov003_02160bf8(pattyMenu, *(short*)(pattyMenu + Enum_ov003_021668fc_1152));
    if (pattyMember == 0) return;

    char* appearance = (char*)pattyMember + 0x160;

    short slotIndices[9];
    short bagCategories[9];

    unsigned int remainingSlotCount = 9;
    char* slotDestination = (char*)slotIndices;
    char* slotSource = (char*)gPattyEquipmentSlotIndices_ov003_0217f494;
    do {
        *(unsigned short*)slotDestination = *(unsigned short*)slotSource;
        slotDestination += 2;
        slotSource += 2;
    } while (--remainingSlotCount);

    unsigned int remainingCategoryCount = 9;
    char* categoryDestination = (char*)bagCategories;
    char* categorySource = (char*)gPattyEquipmentBagCategories_ov003_0217f4a6;
    do {
        *(unsigned short*)categoryDestination = *(unsigned short*)categorySource;
        categoryDestination += 2;
        categorySource += 2;
    } while (--remainingCategoryCount);

    unsigned char i = 0;
    short slotIndex;
    while ((slotIndex = slotIndices[i]) >= 0) {
        short itemId = *(short*)(appearance + slotIndex * 2);
        if (itemId >= 0) {
            AddEquipmentToBag_0207c378((struct EquipmentBag_020732cc*)((char*)party + 0x1d4), itemId, 1, bagCategories[i]);
        }
        i = (unsigned char)(i + 1);
    }

    RemovePattyMember_02086a04((struct Party_02086a04*)party, (signed char)*(short*)(pattyMenu + Enum_ov003_021668fc_1152));
}
