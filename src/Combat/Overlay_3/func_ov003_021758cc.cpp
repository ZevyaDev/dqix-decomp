#include <globaldefs.h>
#if defined(jpn)
enum { Enum_ov003_021758cc_4154 = 0xfb6 };
enum { Enum_ov003_021758cc_2164 = 0x7f0 };
#else
enum { Enum_ov003_021758cc_4154 = 0x103a };
enum { Enum_ov003_021758cc_2164 = 0x874 };
#endif

#include "GameState/GameState.h"

struct ItemTable_0201099c_10;
struct ItemData_0201099c_9;
extern "C" struct ItemData_0201099c_9* FindItemData_020dedd0(struct ItemTable_0201099c_10* itemTable, int itemId);
extern "C" unsigned int GetShopItemPrice_ov003_02175898(char* shop, void* item);
extern "C" void* GetParty_02010828(GameState* gameState);

// USA: IsShopItemAffordable_ov003_021758cc
extern "C" ARM int IsShopItemAffordable_ov003_021758cc(char* shop, int quantity) {
	short itemId = *(short*)(shop + Enum_ov003_021758cc_4154);
	struct ItemData_0201099c_9* item = FindItemData_020dedd0((struct ItemTable_0201099c_10*)(shop + Enum_ov003_021758cc_2164), itemId);
	if (item == NULL)
		return 0;
	unsigned int totalPrice = quantity * GetShopItemPrice_ov003_02175898(shop, item);
	int isAffordable = 0;
	if (totalPrice <= *(unsigned int*)((char*)GetParty_02010828(GameState::GetInstance()) + 0xf6c))
		isAffordable = 1;
	return isAffordable;
}
