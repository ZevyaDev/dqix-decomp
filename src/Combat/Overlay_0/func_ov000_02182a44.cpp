#include <globaldefs.h>

struct Struct_ov000_021820fc;
extern "C" void ClearChainDisplayState_ov000_021820fc(struct Struct_ov000_021820fc* displayState);

// USA: ClearHitsBannerChainDisplayState_ov000_02182a44
extern "C" ARM void ClearHitsBannerChainDisplayState_ov000_02182a44(void* hitsBanner) {
	ClearChainDisplayState_ov000_021820fc((struct Struct_ov000_021820fc*)((char*)hitsBanner + 0x2e8 + 0x400));
}
