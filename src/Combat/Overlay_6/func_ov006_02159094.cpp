#include <globaldefs.h>

struct Struct_ov006_02159094 {
	char unknown_0_[0x372];
	unsigned short unknown_372_[3];
	short ingredientIds_378_[3];
	char unknown_37e_[0x38c - 0x37e];
	unsigned char ingredientCounts_38c_[3];
};

extern "C" void AddKrakPotListItem_ov006_02158fd8(Struct_ov006_02159094* menu, int listIndex, int itemId, int count);

// USA: RemoveLastKrakPotChosenIngredient_ov006_02159094
extern "C" ARM void RemoveLastKrakPotChosenIngredient_ov006_02159094(Struct_ov006_02159094* menu) {
	for (signed char i = 2; i >= 0; i--) {
		if (menu->ingredientIds_378_[i] > 0) {
			unsigned char ingredientCategory = (unsigned char)menu->unknown_372_[i];
			unsigned char count = menu->ingredientCounts_38c_[i];
			AddKrakPotListItem_ov006_02158fd8(menu, ingredientCategory, menu->ingredientIds_378_[i], count);
			menu->unknown_372_[i] = 0;
			menu->ingredientIds_378_[i] = -1;
			menu->ingredientCounts_38c_[i] = 0;
			return;
		}
	}
}
