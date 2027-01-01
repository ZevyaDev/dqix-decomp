#include <globaldefs.h>
#include "NitroSDK/Interrupts.h"

extern "C" int AreMultibootTransferSettingsValid_ov027_021dc864(unsigned int parentPacketSize, unsigned int childPacketSize, int maxChildCount);

struct Struct_ov027_021e33e0_7 {
	unsigned char unknown_0_[8];
	unsigned char *pWirelessWork_8_;
};

extern Struct_ov027_021e33e0_7 gMultibootWireless_ov027_021e33e0;

// USA: SetMultibootTransferSettings_ov027_021dc8d4
extern "C" ARM int SetMultibootTransferSettings_ov027_021dc8d4(int parentPacketSize, int maxChildCount) {
	int priorState = DisableIRQInterrupts();
	if (gMultibootWireless_ov027_021e33e0.pWirelessWork_8_[0x50d] != 0) {
		SetIRQInterruptState(priorState);
		return 0;
	}
	if (!AreMultibootTransferSettingsValid_ov027_021dc864(parentPacketSize, 8, maxChildCount)) {
		SetIRQInterruptState(priorState);
		return 0;
	}
	*(unsigned short *)(gMultibootWireless_ov027_021e33e0.pWirelessWork_8_ + 0x10) = (unsigned short)maxChildCount;
	*(unsigned short *)(gMultibootWireless_ov027_021e33e0.pWirelessWork_8_ + 0x500) = (unsigned short)parentPacketSize;
	*(unsigned short *)(gMultibootWireless_ov027_021e33e0.pWirelessWork_8_ + 0x502) = 8;
	SetIRQInterruptState(priorState);
	return 1;
}
