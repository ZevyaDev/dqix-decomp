#include <globaldefs.h>
#if defined(jpn)
#define REGION_FIELD 0x120
#else
#define REGION_FIELD 0x340
#endif

struct Struct_ov017_021bdbe4 { char unknown_0_[REGION_FIELD]; int pMenuHaloObject_340_; };

// USA: GetMenuHaloObject_ov017_021bdbe4
extern "C" ARM int GetMenuHaloObject_ov017_021bdbe4(unsigned char* gameResources) {
	Struct_ov017_021bdbe4* haloBase = (Struct_ov017_021bdbe4*)(gameResources + 0x4000);
	return haloBase->pMenuHaloObject_340_;
}
