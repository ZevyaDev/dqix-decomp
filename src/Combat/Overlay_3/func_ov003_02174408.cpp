#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_ov003_02174114_4 {
	unsigned char unknown_0_;
	unsigned char itemCount_1_;
	unsigned char unknown_2_[0x12];
	unsigned char itemIds_14_[0x24];
	unsigned short pricePercent_38_;
	unsigned short stringFileNumber_3a_;
	unsigned char shopKind_3c_;
};

// USA: ResetShopData_ov003_02174408
extern "C" ARM void ResetShopData_ov003_02174408(Struct_ov003_02174114_4* shopData) {
	shopData->unknown_0_ = 0x63;
	shopData->itemCount_1_ = 0;
	memset(shopData->unknown_2_, 0, sizeof(shopData->unknown_2_));
	memset(shopData->itemIds_14_, -1, sizeof(shopData->itemIds_14_));
	shopData->pricePercent_38_ = 0x64;
	shopData->stringFileNumber_3a_ = 0;
	shopData->shopKind_3c_ = 0;
}
