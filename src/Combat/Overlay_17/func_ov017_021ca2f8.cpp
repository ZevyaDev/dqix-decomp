#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/GameResources.h"

#if defined(jpn)
#define func_ov017_021b8478 func_ov017_021b8988
#endif

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void* func_ov017_021b8478(void* battleManager);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

// USA: SendEnemyCombatStatsReset_ov017_021ca2f8
extern "C" ARM void SendEnemyCombatStatsReset_ov017_021ca2f8(unsigned char arg0) {
#if defined(jpn)
 enum {Enum_ov017_021ca2f8_1816=0x508};
#else
 enum {Enum_ov017_021ca2f8_1816=0x718};
#endif
	char packet[0x14];
	void* packetQueue = func_0202ae24();
	GameState::GetInstance();
	void* battleManager = *(void**)((char*)((unsigned int)GetGameResources()) + 0x3000 + Enum_ov017_021ca2f8_1816);
	void* battleSetup = func_ov017_021b8478(battleManager);
	if (battleSetup == NULL) {
		return;
	}
	packet[0] = 0x5b;
	unsigned short fieldMonsterId = *(unsigned short*)((char*)battleSetup + 8);
	unsigned char* body = (unsigned char*)(packet + 4);
	*(unsigned short*)body = fieldMonsterId;
	body[2] = arg0;
	QueueOutgoingPacket_0205e330(packetQueue, packet, 0);
}
