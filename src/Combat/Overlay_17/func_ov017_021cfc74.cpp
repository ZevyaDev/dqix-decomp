#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

extern "C" void func_0202ae18(void);
extern "C" int IsLocalWirelessGuest_0202c540(void);
extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021cfc74 {
	unsigned char kind_0_;
	unsigned char unknown_1_[3];
	unsigned char isMapBossDefeated_4_;
	unsigned char unknown_5_[15];
};

// USA: SendMapBossDefeatState_ov017_021cfc74
extern "C" ARM void SendMapBossDefeatState_ov017_021cfc74(unsigned char isMapBossDefeated) {
	func_0202ae18();
	if (IsLocalWirelessGuest_0202c540() == 0) {
		Struct_ov017_021cfc74 packet;
		void* packetQueue = func_0202ae24();
		packet.kind_0_ = 0xa2;
		packet.isMapBossDefeated_4_ = isMapBossDefeated;
		QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
	}
}
