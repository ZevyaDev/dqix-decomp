#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021cc340 {
	unsigned char kind_0_;
	unsigned char unknown_1_[3];
	unsigned char recipientIndex_4_;
	unsigned char memberCount_5_;
	unsigned char memberIndex_6_;
	unsigned char unknown_7_[2];
	unsigned char isCompanion_9_;
	unsigned char unknown_a_[10];
};

// USA: SendPartyMemberJoin_ov017_021cc340
extern "C" ARM void SendPartyMemberJoin_ov017_021cc340(int memberIndex, int isCompanion, int recipientIndex) {
	void* packetQueue = func_0202ae24();

	Struct_ov017_021cc340 packet;
	packet.kind_0_ = 7;
	packet.memberIndex_6_ = memberIndex;
	packet.isCompanion_9_ = isCompanion;
	packet.memberCount_5_ = 1;
	packet.recipientIndex_4_ = recipientIndex;
	QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
