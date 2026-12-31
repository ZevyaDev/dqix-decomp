#if defined(jpn)
#define R(j,u) (j)
#define func_ov006_0215f3d8 func_ov006_021607f8
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

struct Struct_ov006_02159108 {
	unsigned char unknown_0_[R(0x40, 0x48)];
	short** pItemIds_48_;
	unsigned char** pItemCounts_4c_;
	unsigned short* pEntryCounts_50_;
	unsigned char unknown_54_[0x372 - R(0x4c, 0x54)];
	unsigned short unknown_372_[3];
	short ingredientIds_378_[3];
	unsigned char unknown_37e_[0x38c - 0x37e];
	unsigned char ingredientCounts_38c_[3];
};

// USA: AddKrakPotChosenIngredient_ov006_02159108
extern "C" ARM void AddKrakPotChosenIngredient_ov006_02159108(struct Struct_ov006_02159108* menu, int ingredientCategory, int ingredientId, int quantity) {
	short* itemIds = menu->pItemIds_48_[ingredientCategory];
	unsigned char* heldCounts = menu->pItemCounts_4c_[ingredientCategory];
	unsigned short entryCount = menu->pEntryCounts_50_[ingredientCategory];
	unsigned short i;
	unsigned char j;
	for (i = 0; i < entryCount; i++) {
		if (ingredientId == itemIds[i]) {
			heldCounts[i] -= quantity;
		}
	}
	for (j = 0; j < 3; j++) {
		if (menu->ingredientIds_378_[j] <= 0) {
			menu->unknown_372_[j] = ingredientCategory;
			menu->ingredientIds_378_[j] = ingredientId;
			menu->ingredientCounts_38c_[j] = quantity;
			return;
		}
	}
}
