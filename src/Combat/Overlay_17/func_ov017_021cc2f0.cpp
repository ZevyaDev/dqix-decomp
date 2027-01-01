#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

// USA: SendGestureLoopEndRequest_ov017_021cc2f0
extern "C" ARM void SendGestureLoopEndRequest_ov017_021cc2f0(int memberIndex) {
	void* packetQueue = func_0202ae24();
	unsigned char packet[0x14];
	packet[0] = 0x6;
	packet[4] = memberIndex;
	QueueOutgoingPacket_0205e330(packetQueue, packet, 0);
}
