#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

// USA: SendPartyMemberPosition_ov017_021d2ad0
extern "C" ARM void SendPartyMemberPosition_ov017_021d2ad0(short objectIndex, int x, int y, int z, unsigned char isMoveInstant) {
	void* packetQueue = func_0202ae24();
	unsigned char packet[0x14];
	packet[0] = 0x23;
	unsigned char* body = packet + 4;
	body[0] = objectIndex;
	*(int*)(body + 4) = x;
	*(int*)(body + 8) = y;
	*(int*)(body + 0xc) = z;
	body[1] = isMoveInstant;
	QueueOutgoingPacket_0205e330(packetQueue, packet, 0);
}
