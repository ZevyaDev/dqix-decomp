#include <globaldefs.h>
#if defined(jpn)
enum { Enum_ov003_021753a0_2164 = 0x7f0 };
enum { Enum_ov003_021753a0_4096 = 0xf00 };
enum { Enum_ov003_021753a0_58 = 0xb6 };
#else
enum { Enum_ov003_021753a0_2164 = 0x874 };
enum { Enum_ov003_021753a0_4096 = 0x1000 };
enum { Enum_ov003_021753a0_58 = 0x3a };
#endif
#include "Combat/Main/MessageSlotTable.h"
#include "GameState/GameState.h"

struct ItemTable_0201099c_10;
struct ItemData_0201099c_9;
extern "C" struct ItemData_0201099c_9* FindItemData_020dedd0(struct ItemTable_0201099c_10* itemTable, int itemId);

extern "C" GameObject* GetGameObjectByIndex_0200ff94(GameState* gameState, int index);

extern "C" int GetEquipRestrictions_020dd4c4(void* memberIndex, void* item);
extern "C" void InitEquipStatComparison_020dd7ac(void* comparison);
extern "C" void FillEquipStatComparison_020dd8b4(int comparison, int memberIndex, int candidateItem, int arg3);

extern unsigned char gEquipStatComparisonIndices_ov003_0217fac8[];

struct Struct_ov003_021753a0 {
    char unknown_0_[0xc];
    unsigned int unknown_c_0_ : 7;
    unsigned int comparedStat_c_7_ : 4;
    unsigned int unknown_d_3_ : 21;
};

// USA: GetShopComparedEquipStat_ov003_021753a0
#pragma opt_common_subs off
extern "C" ARM int GetShopComparedEquipStat_ov003_021753a0(char* shop, int memberIndex, int currentValue, int candidateValue) {
    int isIntegerStat = 1;
    GameState* gameState = GameState::GetInstance();
    GameObject* partyMember = GetGameObjectByIndex_0200ff94(gameState, memberIndex);
    if (partyMember == 0) return isIntegerStat;

    int itemId = *(short*)(shop + Enum_ov003_021753a0_4096 + Enum_ov003_021753a0_58);
    struct ItemData_0201099c_9* item = FindItemData_020dedd0((struct ItemTable_0201099c_10*)(shop + Enum_ov003_021753a0_2164), itemId);
    if (item == 0) return isIntegerStat;

    GetEquipRestrictions_020dd4c4((void*)memberIndex, item);

    EquipStatComparison_020dd7ac comparison;
    InitEquipStatComparison_020dd7ac(&comparison);
    FillEquipStatComparison_020dd8b4((int)&comparison, memberIndex, (int)item, 0);

    int comparedStat = ((struct Struct_ov003_021753a0*)item)->comparedStat_c_7_;
    unsigned char statIndex = gEquipStatComparisonIndices_ov003_0217fac8[comparedStat];
    GetComparedEquipStat_020dd9b4(&comparison, statIndex, (void*)currentValue, (void*)candidateValue);

    switch (statIndex) {
    case 3:
    case 4:
        isIntegerStat = 0;
        break;
    }
    return isIntegerStat;
}
