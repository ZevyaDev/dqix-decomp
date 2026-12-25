#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021cedf4 {
	unsigned char kind_0_;
	unsigned char unknown_1_[3];
	int memberIndex_4_;
	int flags_8_;
	int isSet_c_;
	int unknown_10_;
};

// USA: SendPartyMemberFlags_ov017_021cedf4
extern "C" ARM void SendPartyMemberFlags_ov017_021cedf4(int memberIndex, int flags, int isSet) {
	void* packetQueue = func_0202ae24();
	Struct_ov017_021cedf4 packet;
	packet.kind_0_ = 0x13;
	packet.memberIndex_4_ = memberIndex;
	packet.flags_8_ = flags;
	packet.isSet_c_ = isSet;
	QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
