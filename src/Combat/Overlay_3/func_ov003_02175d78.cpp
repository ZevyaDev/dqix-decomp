#include <globaldefs.h>
#if defined(jpn)
enum { Enum_ov003_02175d78_4154 = 0xfb6 };
enum { Enum_ov003_02175d78_2164 = 0x7f0 };
enum { Enum_ov003_02175d78_4156 = 0xfb8 };
#else
enum { Enum_ov003_02175d78_4154 = 0x103a };
enum { Enum_ov003_02175d78_2164 = 0x874 };
enum { Enum_ov003_02175d78_4156 = 0x103c };
#endif

#include "GameState/GameState.h"

struct ItemTable_0201099c_10;
struct ItemData_0201099c_9;
extern "C" struct ItemData_0201099c_9* FindItemData_020dedd0(struct ItemTable_0201099c_10* itemTable, int itemId);
extern "C" void* GetParty_02010828(GameState* gameState);
extern "C" void OpenShopGoldWindow_ov003_02176798(void* shop);

// USA: ReceiveShopSaleGold_ov003_02175d78
extern "C" ARM int ReceiveShopSaleGold_ov003_02175d78(char* shop) {
	GameState* gameState = GameState::GetInstance();
	int itemId = *(short*)(shop + Enum_ov003_02175d78_4154);
	struct ItemData_0201099c_9* item = FindItemData_020dedd0((struct ItemTable_0201099c_10*)(shop + Enum_ov003_02175d78_2164), itemId);
	void* party;
	unsigned int quantity;
	unsigned int sellPrice;
	unsigned int saleGold;
	if (item == NULL) return 0;
	party = GetParty_02010828(gameState);
	quantity = *(unsigned char*)(shop + Enum_ov003_02175d78_4156);
	sellPrice = *(unsigned short*)((char*)item + 0x1a);
	saleGold = quantity * sellPrice;
	{
		unsigned int goldRoom = 0x98967f - *(unsigned int*)((char*)party + 0xf6c);
		if (goldRoom < saleGold) saleGold = goldRoom;
	}
	*(int*)((char*)party + 0xf6c) += saleGold;
	OpenShopGoldWindow_ov003_02176798(shop);
	return 1;
}
