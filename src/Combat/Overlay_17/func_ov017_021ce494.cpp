#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);
extern "C" void* func_0202ae18(void);
extern "C" int IsNotLocalWirelessGuest_0202c508(void* wireless);

struct Struct_ov017_021ce494 {
	unsigned char kind_0_;
	unsigned char unknown_1_[0x13];
};

// USA: SendNPCCompanionRequest_ov017_021ce494
extern "C" ARM void SendNPCCompanionRequest_ov017_021ce494(void) {
	void* wireless = func_0202ae18();
	if (IsNotLocalWirelessGuest_0202c508(wireless) != 0) {
		return;
	}
	if (GameState::GetInstance()->GetPartyMemberByIndex(0xce) != NULL) {
		return;
	}
	Struct_ov017_021ce494 packet;
	void* packetQueue = func_0202ae24();
	packet.kind_0_ = 0x28;
	QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
