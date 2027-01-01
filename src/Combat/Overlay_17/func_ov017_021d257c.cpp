#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021d257c { unsigned char memberIndex_0_; unsigned char unknown_1_[3]; int unknown_4_; };
struct Struct_ov017_021d257c_2 { unsigned char kind_0_; unsigned char unknown_1_[3]; Struct_ov017_021d257c body_4_; unsigned char unknown_c_[8]; };

// USA: QueueMinimapMarkerVisibilityPacket_ov017_021d257c
extern "C" ARM void QueueMinimapMarkerVisibilityPacket_ov017_021d257c(unsigned char memberIndex, int arg1) {
	Struct_ov017_021d257c_2 packet;
	void* packetQueue = func_0202ae24();
	packet.kind_0_ = 0x1f;
	Struct_ov017_021d257c* body = &packet.body_4_;
	body->memberIndex_0_ = memberIndex;
	body->unknown_4_ = arg1;
	QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
