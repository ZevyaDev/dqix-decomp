#include <globaldefs.h>
#include "NitroSDK/Interrupts.h"

extern "C" int GetAccessPointConnection_ov031_0220d60c(void);

// USA: GetAccessPointBSSID_ov031_0220f040
extern "C" ARM int GetAccessPointBSSID_ov031_0220f040(void) {
	int bssid = 0;
	int accessPointConnection = GetAccessPointConnection_ov031_0220d60c();
	unsigned int priorState = DisableIRQInterrupts();
	if (accessPointConnection != 0) {
		if (*(int*)((char*)accessPointConnection + 0x2260) == 9 && *(unsigned char*)((char*)accessPointConnection + 0x226b) == 0) {
			bssid = (int)((char*)accessPointConnection + 0x2144);
		}
	}
	SetIRQInterruptState(priorState);
	return bssid;
}
