#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" unsigned short* GetZone3D_02012fe4(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021d24a8 {
	unsigned char casterIndex_0_;
	unsigned char unknown_1_[3];
	int zoneId_4_;
};

struct Struct_ov017_021d24a8_2 {
	unsigned char kind_0_;
	unsigned char unknown_1_[3];
	Struct_ov017_021d24a8 body_4_;
	unsigned char unknown_c_[8];
};

// USA: SendSafePassageStart_ov017_021d24a8
extern "C" ARM void SendSafePassageStart_ov017_021d24a8(int casterIndex) {
	void* packetQueue = func_0202ae24();

	Struct_ov017_021d24a8_2 packet;
	Struct_ov017_021d24a8* body = &packet.body_4_;
	body->casterIndex_0_ = casterIndex;
	packet.kind_0_ = 0x1e;
	unsigned short* zone = GetZone3D_02012fe4();
	body->zoneId_4_ = *zone;
	QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
