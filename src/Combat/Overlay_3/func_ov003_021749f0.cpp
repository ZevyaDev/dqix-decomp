#include <globaldefs.h>
#include "Resource/FontBankLoader.h"
#if defined(jpn)
enum { Enum_ov003_021749f0_4161 = 0xfbd };
enum { Enum_ov003_021749f0_4166 = 0xfc2 };
#else
enum { Enum_ov003_021749f0_4161 = 0x1041 };
enum { Enum_ov003_021749f0_4166 = 0x1046 };
#endif

// USA: UpdateShopFontLoad_ov003_021749f0
extern "C" ARM void UpdateShopFontLoad_ov003_021749f0(char* shop) {
	if (!(*(unsigned short*)(shop + Enum_ov003_021749f0_4166) & 0x40)) {
		return;
	}
	unsigned char step = *(unsigned char*)(shop + Enum_ov003_021749f0_4161);
	if (step == 0) {
		FontLoader_0208cb08* fontLoader = GetFontLoader_02094a00();
		RequestFontLoad_02094b34(fontLoader, 0x1fb, 0x66, 0, 0);
		*(unsigned char*)(shop + Enum_ov003_021749f0_4161) = *(unsigned char*)(shop + Enum_ov003_021749f0_4161) + 1;
	} else if (step == 1) {
		if (UpdateFontLoad_02094b4c(GetFontLoader_02094a00()) != 0) {
			*(unsigned short*)(shop + Enum_ov003_021749f0_4166) &= ~0x40;
			*(unsigned char*)(shop + Enum_ov003_021749f0_4161) = 0;
		}
	}
}
