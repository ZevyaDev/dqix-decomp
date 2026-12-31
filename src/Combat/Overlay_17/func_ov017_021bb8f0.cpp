#include <globaldefs.h>

extern "C" void UploadStaffRollScreen_ov028_021d9188(void* staffRollPlayer);
extern "C" void func_0208be90(void*);
extern "C" int IsOverlayLoaded_020a18f4(unsigned int overlayId);
extern "C" void ReplaceMapWithBlankScreen_ov001_0215686c(int isOverlayLoaded);

// USA: CopyEventTaskToVRAM_ov017_021bb8f0
extern "C" ARM void CopyEventTaskToVRAM_ov017_021bb8f0(char* eventTask) {
	#if defined(jpn)
    void* staffRollPlayer = *(void**)(eventTask + 0x15c);
#else
    void* staffRollPlayer = *(void**)(eventTask + 0x160);
#endif
	if (staffRollPlayer != NULL) UploadStaffRollScreen_ov028_021d9188(staffRollPlayer);
	#if defined(jpn)
    void* questDisplay = *(void**)(eventTask + 0x11c);
#else
    void* questDisplay = *(void**)(eventTask + 0x120);
#endif
    if (questDisplay != NULL) func_0208be90(questDisplay);
	int isOverlayLoaded = IsOverlayLoaded_020a18f4(1);
	if (isOverlayLoaded == 0) return;
	ReplaceMapWithBlankScreen_ov001_0215686c(isOverlayLoaded);
}
