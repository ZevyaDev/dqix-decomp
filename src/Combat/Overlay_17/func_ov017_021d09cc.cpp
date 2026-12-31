#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021d09cc {
	unsigned short fieldMonsterId_0_;
	unsigned char recipientIndex_2_;
	unsigned char unknown_3_;
	unsigned int encounterMask_4_;
	unsigned int monsterId_8_;
};

struct Struct_ov017_021d09cc_2 {
	unsigned char kind_0_;
	unsigned char unknown_1_[3];
	Struct_ov017_021d09cc body_4_;
	unsigned char unknown_10_[4];
};

// USA: SendMonsterSummonRequestOrReply_ov017_021d09cc
extern "C" ARM void SendMonsterSummonRequestOrReply_ov017_021d09cc(int fieldMonsterId, int recipientIndex, int encounterMask, int monsterId) {
	Struct_ov017_021d09cc_2 packet;
	void* packetQueue = func_0202ae24();
	Struct_ov017_021d09cc* body = &packet.body_4_;
	packet.kind_0_ = 0x8b;
	body->fieldMonsterId_0_ = (unsigned short)fieldMonsterId;
	body->recipientIndex_2_ = (unsigned char)recipientIndex;
	body->encounterMask_4_ = encounterMask;
	body->monsterId_8_ = monsterId;
	QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
