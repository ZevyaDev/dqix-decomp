#include <globaldefs.h>

extern "C" int SendMultibootPacketCommand_ov027_021dcef8(int callback, int packet, int packetSize, int arg3, unsigned short childMask);

extern "C" void func_ov027_021dbdec(void);

struct Struct_ov027_021e33e0_15 {
	unsigned char unknown_0_[8];
	unsigned char* pWirelessWork_8_;
};

extern Struct_ov027_021e33e0_15 gMultibootWireless_ov027_021e33e0;

// USA: SendMultibootPacket_ov027_021dcf44
#pragma optimize_for_size off
extern "C" ARM int SendMultibootPacket_ov027_021dcf44(int packet, int packetSize, int childMask) {
	unsigned char* wirelessWork = gMultibootWireless_ov027_021e33e0.pWirelessWork_8_;
	unsigned short sentPacketSize = (unsigned short)packetSize;
	unsigned short sentChildMask = (unsigned short)childMask;
	if (*(unsigned short*)(wirelessWork + 0x528) == 0 || *(unsigned short*)(wirelessWork + 0x526) == 1) {
		return 1;
	}
	unsigned short consoleRole = *(unsigned short*)(wirelessWork + 0x524);
	switch (consoleRole) {
	case 1: {
		unsigned short var4 = (*(unsigned short*)(wirelessWork + 0x52c) == 0) ? 0x3e8 : 0;
		int parentSendResult = SendMultibootPacketCommand_ov027_021dcef8(*(int*)(wirelessWork + 0x508), packet, sentPacketSize, var4, sentChildMask);
		if (parentSendResult == 2) {
			gMultibootWireless_ov027_021e33e0.pWirelessWork_8_[0x50c] = 1;
		}
		if (parentSendResult == 2) {
			parentSendResult = 0;
		}
		return parentSendResult;
	}
	case 2: {
		int childSendResult = SendMultibootPacketCommand_ov027_021dcef8((int)&func_ov027_021dbdec, packet, sentPacketSize, 0, sentChildMask);
		if (childSendResult == 2) {
			gMultibootWireless_ov027_021e33e0.pWirelessWork_8_[0x50c] = 1;
		}
		if (childSendResult == 2) {
			childSendResult = 0;
		}
		return childSendResult;
	}
	default:
		return 1;
	}
}
