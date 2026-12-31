#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021d3bbc {
	unsigned char purchaseStatus_0_;
	unsigned char buyerPlayerIndex_1_;
	unsigned char purchaseCount_2_;
	unsigned char entryIndex_3_;
};

struct Struct_ov017_021d3bbc_2 {
	unsigned char kind_0_;
	unsigned char unknown_1_[3];
	Struct_ov017_021d3bbc body_4_;
	unsigned char unknown_8_[12];
};

// USA: SendDQVCPurchaseStatus_ov017_021d3bbc
extern "C" ARM void SendDQVCPurchaseStatus_ov017_021d3bbc(int entryIndex, int purchaseCount, int purchaseStatus, int buyerPlayerIndex) {
	Struct_ov017_021d3bbc_2 packet;
	void* packetQueue = func_0202ae24();
	Struct_ov017_021d3bbc* body = &packet.body_4_;
	packet.kind_0_ = 0xb8;
	body->purchaseStatus_0_ = (unsigned char)purchaseStatus;
	body->buyerPlayerIndex_1_ = (unsigned char)buyerPlayerIndex;
	body->entryIndex_3_ = (unsigned char)entryIndex;
	body->purchaseCount_2_ = (unsigned char)purchaseCount;
	QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
