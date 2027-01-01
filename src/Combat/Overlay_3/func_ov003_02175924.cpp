#include <globaldefs.h>
#if defined(jpn)
enum { Enum_ov003_02175924_4154 = 0xfb6 };
enum { Enum_ov003_02175924_4175 = 0xfcb };
enum { Enum_ov003_02175924_2164 = 0x7f0 };
enum { Enum_ov003_02175924_4156 = 0xfb8 };
#else
enum { Enum_ov003_02175924_4154 = 0x103a };
enum { Enum_ov003_02175924_4175 = 0x104f };
enum { Enum_ov003_02175924_2164 = 0x874 };
enum { Enum_ov003_02175924_4156 = 0x103c };
#endif

#include "GameState/GameState.h"

extern "C" void* GetParty_02010828(GameState* gameState);
struct ItemTable_0201099c_10;
struct ItemData_0201099c_9;
extern "C" struct ItemData_0201099c_9* FindItemData_020dedd0(struct ItemTable_0201099c_10* itemTable, int itemId);
extern "C" unsigned int GetShopItemPrice_ov003_02175898(char* shop, void* item);
extern "C" void OpenShopGoldWindow_ov003_02176798(void* shop);

// USA: PayForShopItem_ov003_02175924
extern "C" ARM int PayForShopItem_ov003_02175924(char* shop) {
    void* party = GetParty_02010828(GameState::GetInstance());
    short itemId = *(short*)(shop + Enum_ov003_02175924_4154);
    struct ItemData_0201099c_9* item = FindItemData_020dedd0((struct ItemTable_0201099c_10*)(shop + Enum_ov003_02175924_2164), itemId);
    if (item == 0) {
        return 0;
    }
    unsigned int unitPrice = GetShopItemPrice_ov003_02175898(shop, item);
    unsigned int totalPrice = *(unsigned char*)(shop + Enum_ov003_02175924_4156) * unitPrice;
    unsigned int gold = *(unsigned int*)((char*)party + 0xf6c);
    if (gold < totalPrice) {
        return 0;
    }
    gold = gold - totalPrice;
    *(unsigned int*)((char*)party + 0xf6c) = gold;
    OpenShopGoldWindow_ov003_02176798(shop);
    *(unsigned char*)(shop + Enum_ov003_02175924_4175) = 1;
    return 1;
}
