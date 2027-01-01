#include <globaldefs.h>
#include "Graphics/BGLayer.h"

#if defined(jpn)
enum { Enum_ov023_021f7884_40 = 0x24 };
#else
enum { Enum_ov023_021f7884_40 = 0x28 };
#endif


struct Struct_ov023_021f7884 { char unknown_0_[0xc]; unsigned char flags_c_; };

// USA: CleanBackgroundMenuObjectIndexBufferCache_ov023_021f7884
extern "C" ARM void CleanBackgroundMenuObjectIndexBufferCache_ov023_021f7884(struct Struct_ov023_021f7884* object) {
	if (object->flags_c_ & 1) return;
	((BGLayer*)((char*)object + Enum_ov023_021f7884_40))->CleanIndexBufferCache((const void*)(NULL));
}
