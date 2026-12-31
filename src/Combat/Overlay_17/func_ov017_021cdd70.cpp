#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

// USA: SendScriptedBattleQueryOrReply_ov017_021cdd70
extern "C" ARM void SendScriptedBattleQueryOrReply_ov017_021cdd70(unsigned short scriptedBattleId, unsigned short eventStatus, unsigned short eventId, unsigned short doneFlagOffset, unsigned short zoneId, unsigned short syncEventId, unsigned char recipientIndex) {
	void* packetQueue = func_0202ae24();
	unsigned char packet[0x14];
	packet[0] = 0x6b;
	unsigned char* body = packet + 4;
	*(unsigned short*)(body + 0) = scriptedBattleId;
	*(unsigned short*)(body + 2) = eventStatus;
	*(unsigned short*)(body + 4) = eventId;
	*(unsigned short*)(body + 6) = doneFlagOffset;
	*(unsigned short*)(body + 0xa) = zoneId;
	*(unsigned short*)(body + 8) = syncEventId;
	body[0xc] = recipientIndex;
	QueueOutgoingPacket_0205e330(packetQueue, packet, 0);
}
