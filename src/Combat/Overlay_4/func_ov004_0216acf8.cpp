#include <globaldefs.h>
#include "Resource/GameResources.h"

extern "C" void RestartMapDisplay_020dc2d0(int modeOverride);
extern "C" void ClearPartyPanelFlags_02027bbc(unsigned char* subScreenDisplay, int flagBits);

// USA: RestartMapDisplayAndClearPartyPanelFlag_ov004_0216acf8
extern "C" ARM int RestartMapDisplayAndClearPartyPanelFlag_ov004_0216acf8(void) {
	RestartMapDisplay_020dc2d0(0);
	unsigned char* subScreenDisplay = (unsigned char*)GetGameResources()->unknown_ptr_36d0;
	ClearPartyPanelFlags_02027bbc(subScreenDisplay, 1);
	return 0;
}
