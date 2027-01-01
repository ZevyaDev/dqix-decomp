#include <globaldefs.h>
#include "Resource/GameResources.h"

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021ce29c {
	unsigned char kind_0_;
	char unknown_1_[3];
	signed char playerStates_4_[4];
	char unknown_8_[12];
};

// USA: SendJoinPlayerStates_ov017_021ce29c
extern "C" ARM void SendJoinPlayerStates_ov017_021ce29c(void) {
#if defined(jpn)
 enum {Enum_ov017_021ce29c_2864=0x910};
#else
 enum {Enum_ov017_021ce29c_2864=0xb30};
#endif
	void* packetQueue = func_0202ae24();
	int gameResources = (int)GetGameResources();
	unsigned char* joinTask = *(unsigned char**)((char*)gameResources + 0x3000 + Enum_ov017_021ce29c_2864);

	struct Struct_ov017_021ce29c packet;
	packet.kind_0_ = 0x2e;
	signed char* sentPlayerStates = packet.playerStates_4_;
	for (int i = 0; i < 4; i++) {
		sentPlayerStates[i] = *(unsigned char*)(joinTask + i + 0x1b);
	}
	QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
