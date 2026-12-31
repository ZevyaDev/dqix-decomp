#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021cc4b8 {
	unsigned char kind_0_;
	unsigned char unknown_1_[3];
	unsigned char memberIndex_4_;
	unsigned char recipientIndex_5_;
	unsigned char unknown_6_[2];
	int requestedDetails_8_;
	unsigned char unknown_c_[8];
};

// USA: SendMemberDetailsRequest_ov017_021cc4b8
extern "C" ARM void SendMemberDetailsRequest_ov017_021cc4b8(unsigned char memberIndex, unsigned char recipientIndex, int requestedDetails) {
	Struct_ov017_021cc4b8 packet;
	void* packetQueue = func_0202ae24();
	packet.kind_0_ = 8;
	packet.memberIndex_4_ = memberIndex;
	packet.recipientIndex_5_ = recipientIndex;
	packet.requestedDetails_8_ = requestedDetails;
	QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
