#include <globaldefs.h>

struct TextWindowManager_0205d2bc;
extern "C" void CopyTextWindowManagerBGScreenDataToVRAM_0205d2bc(struct TextWindowManager_0205d2bc*);

struct Struct_ov002_02155f4c { char unknown_0_[0x5dc]; int isLoaded_5dc_; };

// USA: CopyPlayerInfoPanelToVRAM_ov023_021e76a8
extern "C" ARM void CopyPlayerInfoPanelToVRAM_ov023_021e76a8(struct Struct_ov002_02155f4c* panel) {
	if (panel->isLoaded_5dc_ == 0) return;
	CopyTextWindowManagerBGScreenDataToVRAM_0205d2bc((struct TextWindowManager_0205d2bc*)((char*)panel + 0x78));
}
