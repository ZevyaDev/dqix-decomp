#include <globaldefs.h>
extern int gWifiSetup_ov031_02250c0c;
// USA: GetStepIndicatorAndButtonBarModes_ov031_022274e4
extern "C" ARM void GetStepIndicatorAndButtonBarModes_ov031_022274e4(int* outStepIndicatorMode, int* outHasButtonBar) {
	if (outStepIndicatorMode) *outStepIndicatorMode = *(int*)((char*)&gWifiSetup_ov031_02250c0c + 0x10);
	if (outHasButtonBar) *outHasButtonBar = *(int*)((char*)&gWifiSetup_ov031_02250c0c + 0x14);
}
