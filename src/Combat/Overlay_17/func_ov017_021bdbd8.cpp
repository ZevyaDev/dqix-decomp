#include <globaldefs.h>
#if defined(jpn)
#define REGION_FIELD 0x11c
#else
#define REGION_FIELD 0x33c
#endif

struct Struct_ov017_021bdbd8 { char unknown_0_[REGION_FIELD]; int pMenuWingsObject_33c_; };

// USA: GetMenuWingsObject_ov017_021bdbd8
extern "C" ARM int GetMenuWingsObject_ov017_021bdbd8(unsigned char* gameResources) {
	Struct_ov017_021bdbd8* wingsBase = (Struct_ov017_021bdbd8*)(gameResources + 0x4000);
	return wingsBase->pMenuWingsObject_33c_;
}
