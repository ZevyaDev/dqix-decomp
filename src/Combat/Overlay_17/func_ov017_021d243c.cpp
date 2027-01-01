#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021d243c {
	unsigned char kind_0_;
	unsigned char unknown_1_[3];
	int isMenuOpen_4_;
	unsigned char unknown_8_[12];
};

// USA: SendChurchMenuState_ov017_021d243c
extern "C" ARM void SendChurchMenuState_ov017_021d243c(int isMenuOpen) {
	Struct_ov017_021d243c packet;
	void* packetQueue = func_0202ae24();
	packet.kind_0_ = 0x1c;
	packet.isMenuOpen_4_ = isMenuOpen;
	QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
