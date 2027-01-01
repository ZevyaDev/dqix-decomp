#include <globaldefs.h>
#include "NitroSDK/Timing.h"

struct Struct_02245528;

extern "C" ARM void InitNetworkConnection_ov031_02211c38(int connection);
extern "C" ARM void SelectAccountServer_ov031_02211c50(int serverKind);
extern "C" void StartNetworkConnection_ov031_02211ca0(void);
extern "C" void AdvanceNetworkConnection_ov031_02211e08(void);
extern "C" int func_ov031_02211db0(void);
extern "C" int UpdateNetworkConnectionState_ov031_02211f24(void);
extern "C" void SetWirelessSessionState_ov031_02245528(struct Struct_02245528* wirelessSession, int sessionState);
extern "C" void CloseNetworkConnection_ov031_022120f8(void);
extern "C" void EndWirelessSessionWithError_ov031_02245478(void);

struct Struct_ov031_02243d20 {
	unsigned char unknown_0_[0x35];
	unsigned char sessionStep_35_;
	unsigned char unknown_36_[0x310 - 0x36];
	unsigned char connection_310_[1];
	unsigned char unknown_311_[0x384 - 0x311];
	int connectionProgress_384_;
	unsigned char unknown_388_[0x3a8 - 0x388];
	unsigned int deadlineLow_3a8_;
	unsigned int deadlineHigh_3ac_;
};

// USA: RunNetworkConnection_ov031_02243d20
extern "C" ARM void RunNetworkConnection_ov031_02243d20(Struct_ov031_02243d20* wirelessSession) {
	switch (wirelessSession->sessionStep_35_) {
	case 0:
		InitNetworkConnection_ov031_02211c38((int)&wirelessSession->connection_310_);
#if !defined(jpn)
		SelectAccountServer_ov031_02211c50(2);
#endif
		StartNetworkConnection_ov031_02211ca0();
		{
			uint64_t deadline = GetCurrentTimestamp() + 0xefb5f7;
			wirelessSession->deadlineLow_3a8_ = (unsigned int)deadline;
			wirelessSession->deadlineHigh_3ac_ = (unsigned int)(deadline >> 32);
		}
		wirelessSession->sessionStep_35_ = 4;
		break;
	case 4:
		AdvanceNetworkConnection_ov031_02211e08();
		if (func_ov031_02211db0() != 0) {
			wirelessSession->sessionStep_35_ = 5;
			if (wirelessSession->connectionProgress_384_ < 0x3c000) wirelessSession->connectionProgress_384_ = 0x3c000;
		} else {
			if (wirelessSession->connectionProgress_384_ < 0x3c000) wirelessSession->connectionProgress_384_ += 0x333;
		}
		break;
	case 5:
		{
			int connectionState = UpdateNetworkConnectionState_ov031_02211f24();
			switch (connectionState) {
			case 4:
				wirelessSession->sessionStep_35_ = 6;
				break;
			case 7:
			case 8:
				wirelessSession->sessionStep_35_ = 8;
				break;
			}
		}
		break;
	case 6:
		SetWirelessSessionState_ov031_02245528((struct Struct_02245528*)wirelessSession, 3);
		break;
	case 7:
		CloseNetworkConnection_ov031_022120f8();
		SetWirelessSessionState_ov031_02245528((struct Struct_02245528*)wirelessSession, 0);
		break;
	case 8:
		EndWirelessSessionWithError_ov031_02245478();
		CloseNetworkConnection_ov031_022120f8();
		break;
	default:
		break;
	}
}
