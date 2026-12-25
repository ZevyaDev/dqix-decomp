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
	signed char targetPlayerIndex_c_;
	unsigned char unknown_d_;
	int dayTimer_10_;
};

// USA: SendEventRequest_ov017_021cd6d8
extern "C" ARM void SendEventRequest_ov017_021cd6d8(Struct_02061c04_10* eventRequest) {
	void* packetQueue = func_0202ae24();
	unsigned char packet[0x14];
	packet[0] = 0x8e;
	unsigned char* payload = packet + 4;
	*(unsigned short*)(payload + 0) = eventRequest->zoneId_0_;
	*(unsigned short*)(payload + 2) = eventRequest->eventId_2_;
	*(unsigned short*)(payload + 4) = eventRequest->syncEventId_4_;
	payload[0xa] = eventRequest->unknown_8_;
	*(unsigned short*)(payload + 6) = eventRequest->alternateZoneId_a_;
	*(short*)(payload + 8) = eventRequest->doneFlagOffset_6_;
	*(int*)(payload + 0xc) = eventRequest->dayTimer_10_;
	*(signed char*)(payload + 0xb) = eventRequest->targetPlayerIndex_c_;
	QueueOutgoingPacket_0205e330(packetQueue, packet, 0);
}
