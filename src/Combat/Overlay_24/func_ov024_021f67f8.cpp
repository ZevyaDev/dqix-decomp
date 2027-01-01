#include <globaldefs.h>

extern unsigned char gArePanelUsableAbilitiesUpdated_ov024_02200154[4];

// USA: ResetPanelUsableAbilitiesUpdated_ov024_021f67f8
extern "C" ARM void ResetPanelUsableAbilitiesUpdated_ov024_021f67f8(void) {
	for (int i = 0; i < 4; i++) {
		gArePanelUsableAbilitiesUpdated_ov024_02200154[i] = 0;
	}
}
