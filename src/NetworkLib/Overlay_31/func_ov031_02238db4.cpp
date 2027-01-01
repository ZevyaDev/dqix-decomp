#include <globaldefs.h>

extern "C" void StopMultibootParent_ov027_021dcd20(void);

struct Struct_ov031_02238db4 { unsigned short state_0_; unsigned short childMask_2_; unsigned char unknown_4_[8]; unsigned short finishedChildMask_c_; };
struct Struct_ov031_02290d14 { struct Struct_ov031_02238db4* pDownloadPlayState_0_; };
extern struct Struct_ov031_02290d14 gDownloadPlayState_ov031_02290d14;

// USA: StopMultibootParentIfAllChildrenFinished_ov031_02238db4
extern "C" ARM void StopMultibootParentIfAllChildrenFinished_ov031_02238db4(void) {
	struct Struct_ov031_02238db4* downloadPlayState = gDownloadPlayState_ov031_02290d14.pDownloadPlayState_0_;
	if (downloadPlayState->state_0_ == 4 && downloadPlayState->childMask_2_ == downloadPlayState->finishedChildMask_c_) {
		StopMultibootParent_ov027_021dcd20();
	}
}
