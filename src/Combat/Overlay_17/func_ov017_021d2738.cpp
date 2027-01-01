#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021d2738 { unsigned char memberIndex_0_; unsigned char isMenuOpen_1_; };
struct Struct_ov017_021d2738_2 { unsigned char kind_0_; unsigned char unknown_1_[3]; Struct_ov017_021d2738 body_4_; unsigned char unknown_6_[14]; };

// USA: SendMemberVoiceOfVocationFlag_ov017_021d2738
extern "C" ARM void SendMemberVoiceOfVocationFlag_ov017_021d2738(unsigned char memberIndex, unsigned char isMenuOpen) {
	Struct_ov017_021d2738_2 packet;
	void* packetQueue = func_0202ae24();
	packet.kind_0_ = 0x21;
	Struct_ov017_021d2738* body = &packet.body_4_;
	body->memberIndex_0_ = memberIndex;
	body->isMenuOpen_1_ = isMenuOpen;
	QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
