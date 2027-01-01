#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

// USA: SendPlayerDisconnected_ov017_021cea34
extern "C" ARM void SendPlayerDisconnected_ov017_021cea34(int protagonistObjectIndex) {
	void* packetQueue = func_0202ae24();
	unsigned char packet[0x14];
	packet[0] = 0x31;
	*(int*)(packet + 4) = protagonistObjectIndex;
	QueueOutgoingPacket_0205e330(packetQueue, packet, 0);
}
