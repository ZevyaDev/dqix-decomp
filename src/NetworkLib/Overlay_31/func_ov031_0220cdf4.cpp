#include <globaldefs.h>
#include "NitroSDK/Interrupts.h"
#include "NitroSDK/Cache.h"

extern int gAccessPointConnection_ov031_0224e53c;

extern "C" void SetAccessPointSearchSettings_ov031_0220d73c(int, int, int);
extern "C" void SetAccessPointConnectionState_ov031_0220da1c(int);
extern "C" void func_ov031_0220defc(void);

struct WirelessSearchSettings_02101680;
extern "C" int StartWirelessSearch_020d5340(int callback, struct WirelessSearchSettings_02101680* searchSettings);

// USA: StartOrUpdateAccessPointSearch_ov031_0220cdf4
extern "C" ARM int StartOrUpdateAccessPointSearch_ov031_0220cdf4(int accessPointAddress, int ssid, int searchFlags) {
	int priorState = DisableIRQInterrupts();
	if (gAccessPointConnection_ov031_0224e53c == 0) {
		SetIRQInterruptState(priorState);
		return 1;
	}
	int state = *(int*)((char*)gAccessPointConnection_ov031_0224e53c + 0x2260);
	switch (state) {
	case 5:
		SetAccessPointSearchSettings_ov031_0220d73c(accessPointAddress, ssid, searchFlags);
		SetIRQInterruptState(priorState);
		return 2;
	case 6:
		SetAccessPointSearchSettings_ov031_0220d73c(accessPointAddress, ssid, searchFlags);
		SetIRQInterruptState(priorState);
		return 0;
	default:
		SetIRQInterruptState(priorState);
		return 1;
	case 3: {
		SetAccessPointSearchSettings_ov031_0220d73c(accessPointAddress, ssid, searchFlags);
		InvalidateDataCacheRange(*(void**)((char*)gAccessPointConnection_ov031_0224e53c + 0x2288), *(unsigned short*)((char*)gAccessPointConnection_ov031_0224e53c + 0x228c));
		*(int*)((char*)gAccessPointConnection_ov031_0224e53c + 0x2284) += 1;
		int commandResult = StartWirelessSearch_020d5340((int)func_ov031_0220defc, (struct WirelessSearchSettings_02101680*)((char*)gAccessPointConnection_ov031_0224e53c + 0x2288));
		switch (commandResult) {
		case 2:
			SetAccessPointConnectionState_ov031_0220da1c(5);
			*(unsigned short*)((char*)gAccessPointConnection_ov031_0224e53c + 0x2280) = 3;
			break;
		case 8:
			SetIRQInterruptState(priorState);
			return 4;
		case 3:
		default:
			SetAccessPointConnectionState_ov031_0220da1c(0xb);
			SetIRQInterruptState(priorState);
			return 7;
		}
		SetIRQInterruptState(priorState);
		return 3;
	}
	}
}
