#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

// USA: SendDroppedTreasureMap_ov017_021cd4c8
extern "C" ARM void SendDroppedTreasureMap_ov017_021cd4c8(unsigned short fieldMonsterId, unsigned short treasureMapItemId, signed char dropRecipientMask) {
	void* packetQueue = func_0202ae24();
	unsigned char packet[0x14];
	packet[0] = 0x69;
	unsigned char* body = packet + 4;
	*(unsigned short*)(body + 0) = fieldMonsterId;
	*(unsigned short*)(body + 2) = treasureMapItemId;
	body[4] = dropRecipientMask;
	body[5] = 0;
	QueueOutgoingPacket_0205e330(packetQueue, packet, 0);
}
