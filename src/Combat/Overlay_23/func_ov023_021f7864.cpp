#include <globaldefs.h>
#include "Graphics/BGLayer.h"

#if defined(jpn)
enum { Enum_ov023_021f7864_40 = 0x24 };
#else
enum { Enum_ov023_021f7864_40 = 0x28 };
#endif

struct BGLayer_0204b010;

struct Struct_ov023_021f7864 { char unknown_0_[0xc]; unsigned char flags_c_; };

// USA: PrepareBackgroundMenuObjectIndexBuffer_ov023_021f7864
extern "C" ARM void PrepareBackgroundMenuObjectIndexBuffer_ov023_021f7864(struct Struct_ov023_021f7864* object) {
	if (object->flags_c_ & 1) return;
	((BGLayer*)((struct BGLayer_0204b010*)((char*)object + Enum_ov023_021f7864_40)))->PrepareIndexBuffer((void*)(NULL));
}
