#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_02061c04_10 {
	unsigned short zoneId_0_;
	unsigned short eventId_2_;
	unsigned short syncEventId_4_;
	short doneFlagOffset_6_;
	unsigned char unknown_8_;
	unsigned short alternateZoneId_a_;
	signed char recipientIndex_c_;
	unsigned char unknown_d_;
	int dayTimer_10_;
};

// USA: SendEventRequest_ov017_021cd6d8
extern "C" ARM void SendEventRequest_ov017_021cd6d8(Struct_02061c04_10* eventRequest) {
	void* packetQueue = func_0202ae24();
	unsigned char packet[0x14];
	packet[0] = 0x8e;
	unsigned char* body = packet + 4;
	*(unsigned short*)(body + 0) = eventRequest->zoneId_0_;
	*(unsigned short*)(body + 2) = eventRequest->eventId_2_;
	*(unsigned short*)(body + 4) = eventRequest->syncEventId_4_;
	body[0xa] = eventRequest->unknown_8_;
	*(unsigned short*)(body + 6) = eventRequest->alternateZoneId_a_;
	*(short*)(body + 8) = eventRequest->doneFlagOffset_6_;
	*(int*)(body + 0xc) = eventRequest->dayTimer_10_;
	*(signed char*)(body + 0xb) = eventRequest->recipientIndex_c_;
	QueueOutgoingPacket_0205e330(packetQueue, packet, 0);
}
