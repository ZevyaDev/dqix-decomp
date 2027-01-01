#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021d23bc {
	unsigned char kind_0_;
	unsigned char unknown_1_[3];
	unsigned short arrivalEventId_4_;
	unsigned char unknown_6_[14];
};

// USA: QueueArrivalEventIdPacket_ov017_021d23bc
extern "C" ARM void QueueArrivalEventIdPacket_ov017_021d23bc(unsigned short arrivalEventId) {
	Struct_ov017_021d23bc packet;
	void* packetQueue = func_0202ae24();
	packet.kind_0_ = 0x9e;
	packet.arrivalEventId_4_ = arrivalEventId;
	QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
