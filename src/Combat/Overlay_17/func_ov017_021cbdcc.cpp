#include <globaldefs.h>
#include "Resource/GameResources.h"

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* GetBattle_ov017_021b8470(void* battleManager);
extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021cbdcc {
	unsigned short fieldMonsterId_0_;
	unsigned char enemyLineup_2_[8];
};

struct Struct_ov017_021cbdcc_2 {
	unsigned char kind_0_;
	unsigned char unknown_1_[3];
	Struct_ov017_021cbdcc body_4_;
	unsigned char unknown_e_[6];
};

// USA: SendEnemyLineup_ov017_021cbdcc
extern "C" ARM void SendEnemyLineup_ov017_021cbdcc(void) {
#if defined(jpn)
 enum {Enum_ov017_021cbdcc_1816=0x508};
#else
 enum {Enum_ov017_021cbdcc_1816=0x718};
#endif
	void* packetQueue = func_0202ae24();
	unsigned char* resourcesBase = (unsigned char*)GetGameResources() + 0x3000;
	void* battleManager = *(void**)(resourcesBase + Enum_ov017_021cbdcc_1816);
	void* battle = GetBattle_ov017_021b8470(battleManager);
	if (!battle) return;

	Struct_ov017_021cbdcc_2 packet;
	packet.kind_0_ = 0x7e;
	void* battleSetup = *(void**)((char*)battle + 0x8000 + 0xe18);
	unsigned short fieldMonsterId = *(unsigned short*)((char*)battleSetup + 8);

	Struct_ov017_021cbdcc* body = &packet.body_4_;
	unsigned char* lineupEntry = body->enemyLineup_2_;
	int i = 0;
	body->fieldMonsterId_0_ = fieldMonsterId;
	for (; i < 8; lineupEntry++) {
		*lineupEntry = *(unsigned int*)((char*)battle + 0x8000 + 0xde0 + i * 4);
		i++;
	}
	QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
