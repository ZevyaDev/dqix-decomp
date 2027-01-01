#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

// USA: SendStoryOrFlagChange_ov017_021ce110
extern "C" ARM void SendStoryOrFlagChange_ov017_021ce110(int changeType, unsigned short value, unsigned short flagIndex, unsigned char isHostIncluded) {
	void* packetQueue = func_0202ae24();
	unsigned char packet[0x14];
	unsigned char changeTypeAndHostByte = (packet[4] & ~0x7f) | (changeType & 0x7f);
	changeTypeAndHostByte = (changeTypeAndHostByte & ~0x80) | ((isHostIncluded & 1) << 7);
	packet[0] = 0x8d;
	*(unsigned short*)(packet + 6) = value;
	*(unsigned short*)(packet + 8) = flagIndex;
	packet[4] = changeTypeAndHostByte;
	QueueOutgoingPacket_0205e330(packetQueue, packet, 0);
}
