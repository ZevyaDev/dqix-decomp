#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

// USA: SendCoOpDeGraceStart_ov017_021c9cd8
extern "C" ARM void SendCoOpDeGraceStart_ov017_021c9cd8(unsigned char isCoOpDeGraceStarted) {
	void* packetQueue = func_0202ae24();
	unsigned char packet[0x14];
	packet[0] = 0x7d;
	packet[4] = isCoOpDeGraceStarted;
	QueueOutgoingPacket_0205e330(packetQueue, packet, 0);
}
