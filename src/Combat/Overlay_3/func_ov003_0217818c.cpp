#include <globaldefs.h>
#if defined(jpn)
enum { Enum_ov003_0217818c_2204 = 0x818 };
#else
enum { Enum_ov003_0217818c_2204 = 0x89c };
#endif

extern "C" int ShowMenuLayoutText_02080b40(void* menuLayout, int textId);
extern "C" int HideMenuLayoutText_02080b2c(void* menuLayout, int textId);
extern "C" void SetMenuLayoutTextStringId_0208103c(void* menuLayout, int textId, int stringId);
extern "C" void SetMenuLayoutTextAlignment_02080798(void* menuLayout, int textId, int alignment);

struct Struct_ov003_021767ec {
	char unknown_0_[8];
	unsigned int unknown_8_0_ : 12;
	unsigned int sellability_9_4_ : 2;
	unsigned int unknown_9_6_ : 18;
};

// USA: SetShopItemPriceTexts_ov003_0217818c
extern "C" ARM void SetShopItemPriceTexts_ov003_0217818c(char* shop, struct Struct_ov003_021767ec* item, int priceTextId, int priceSuffixTextId) {
	void* menuLayout = *(void**)(shop + Enum_ov003_0217818c_2204);
	unsigned char isSellable = 1;
	if (item != 0) {
		if (item->sellability_9_4_ == 0) {
			isSellable = 0;
		}
		isSellable &= 0xff;
	}
	if (isSellable) {
		ShowMenuLayoutText_02080b40(menuLayout, priceTextId);
		SetMenuLayoutTextStringId_0208103c(menuLayout, priceSuffixTextId, 0x48);
#if !defined(jpn)
#if !defined(jpn)
		SetMenuLayoutTextAlignment_02080798(menuLayout, priceSuffixTextId, 1);
#endif
#endif
	} else {
		HideMenuLayoutText_02080b2c(menuLayout, priceTextId);
		SetMenuLayoutTextStringId_0208103c(menuLayout, priceSuffixTextId, 0x46);
#if !defined(jpn)
#if !defined(jpn)
		SetMenuLayoutTextAlignment_02080798(menuLayout, priceSuffixTextId, 1);
#endif
#endif
	}
}
