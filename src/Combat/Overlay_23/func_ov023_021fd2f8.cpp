#include <globaldefs.h>
#include "Resource/FontBankLoader.h"

struct Struct_ov023_021fd2f8 { char unknown_0_[0x1c]; int state_1c_; };

// USA: UpdateMenuObjectFontLoad_ov023_021fd2f8
extern "C" ARM int UpdateMenuObjectFontLoad_ov023_021fd2f8(struct Struct_ov023_021fd2f8* object) {
	if (UpdateFontLoad_02094b4c(GetFontLoader_02094a00()) != 0) return 2;
	return object->state_1c_;
}
