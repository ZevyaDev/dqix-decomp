#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021cf4b0 {
	unsigned char kind_0_;
	unsigned char unknown_1_[3];
	unsigned char protagonistObjectIndex_4_;
	unsigned char answer_5_;
	unsigned char unknown_6_[14];
};

// USA: SendCallToArmsAnswer_ov017_021cf4b0
extern "C" ARM void SendCallToArmsAnswer_ov017_021cf4b0(int protagonistObjectIndex, int answer) {
	void* packetQueue = func_0202ae24();
	Struct_ov017_021cf4b0 packet;
	packet.kind_0_ = 0x39;
	packet.protagonistObjectIndex_4_ = (unsigned char)protagonistObjectIndex;
	packet.answer_5_ = (unsigned char)answer;
	QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
