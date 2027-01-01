#include <globaldefs.h>

#if defined(jpn)
struct Struct_ov017_0219a370 { char unknown_0_[0xe58]; int gestureMenuLoadStep_78_; };
#else
struct Struct_ov017_0219a370 { char unknown_0_[0x78]; int gestureMenuLoadStep_78_; };
#endif

// USA: IsGestureMenuLoaded_ov017_0219a370
extern "C" ARM int IsGestureMenuLoaded_ov017_0219a370(unsigned char* gameResources) {
#if defined(jpn)
	Struct_ov017_0219a370* resourcesView = (Struct_ov017_0219a370*)(gameResources + 0x3000);
#else
	Struct_ov017_0219a370* resourcesView = (Struct_ov017_0219a370*)(gameResources + 0x4000);
#endif
	return resourcesView->gestureMenuLoadStep_78_ >= 4;
}
