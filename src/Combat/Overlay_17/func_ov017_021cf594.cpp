#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021cf594 {
	unsigned char kind_0_;
	unsigned char unknown_1_[3];
	unsigned short zoneId_4_;
	unsigned char targetObjectIndex_6_;
	unsigned char isInRealmOfTheMighty_7_;
	unsigned char unknown_8_[12];
};

// USA: SendZoneEntry_ov017_021cf594
extern "C" ARM void SendZoneEntry_ov017_021cf594(unsigned short zoneId, int targetObjectIndex, int isInRealmOfTheMighty) {
	Struct_ov017_021cf594 packet;
	void* packetQueue = func_0202ae24();
	packet.kind_0_ = 0x3a;
	packet.zoneId_4_ = zoneId;
	packet.targetObjectIndex_6_ = targetObjectIndex;
	packet.isInRealmOfTheMighty_7_ = isInRealmOfTheMighty;
	QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
