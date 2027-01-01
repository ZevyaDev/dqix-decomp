#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" GameObject* GetPartyMemberBaseByIndex_0200ff1c(GameState* gameState, int index);
extern "C" int func_02053c6c(unsigned char* gameObject);
extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021cca5c {
	unsigned char kind_0_;
	unsigned char unknown_1_[3];
	unsigned short levels_4_[6];
	unsigned short memberIndex_10_;
	unsigned char firstVocation_12_;
	unsigned char unknown_13_;
};

// USA: SendPartyMemberVocationLevels_ov017_021cca5c
extern "C" ARM void SendPartyMemberVocationLevels_ov017_021cca5c(int memberIndex, int isSecondHalf) {
	GameState* gameState = GameState::GetInstance();
	GameObject* partyMember = GetPartyMemberBaseByIndex_0200ff1c(gameState, memberIndex);
	if (!partyMember) return;

	unsigned char* memberData = (unsigned char*)func_02053c6c((unsigned char*)partyMember);
	if (!memberData) return;

	void* packetQueue = func_0202ae24();

	Struct_ov017_021cca5c packet;
	packet.kind_0_ = 0xc;
	packet.memberIndex_10_ = (unsigned short)memberIndex;
	unsigned char firstVocation;
	if (isSecondHalf == 0) {
		firstVocation = 1;
		packet.firstVocation_12_ = firstVocation;
	} else {
		firstVocation = 7;
		packet.firstVocation_12_ = firstVocation;
	}

	for (unsigned char i = 0; i < 6; i++) {
		packet.levels_4_[i] = *(unsigned short*)(memberData + (i + firstVocation) * 2 + 0x100 + 0x6c);
	}

	QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
