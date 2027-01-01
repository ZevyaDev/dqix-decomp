#include <globaldefs.h>

extern "C" int GetMessageWindow_020421a0();

#if defined(jpn)
struct Struct_ov003_0215fce8_2 { char unknown_0_[0x28c]; unsigned int flags_464_; };
#else
struct Struct_ov003_0215fce8_2 { char unknown_0_[0x464]; unsigned int flags_464_; };
#endif

// USA: ResetPattyPavoMenuNextPageMarker_ov003_02160b2c
extern "C" ARM void ResetPattyPavoMenuNextPageMarker_ov003_02160b2c(Struct_ov003_0215fce8_2* pattyMenu) {
	if (!(pattyMenu->flags_464_ & 0x20000)) {
#if defined(jpn)
		*(unsigned char*)(GetMessageWindow_020421a0() + 0x1000 + 0x7de) = 0;
#else
		*(unsigned char*)(GetMessageWindow_020421a0() + 0x1000 + 0x9ae) = 0;
#endif
	}
}
