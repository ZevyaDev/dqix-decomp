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

struct Struct_ov017_021ccb58 {
	unsigned char kind_0_;
	char unknown_1_[3];
	unsigned int experience_4_[3];
	unsigned short memberIndex_10_;
	unsigned char firstVocation_12_;
};

// USA: SendPartyMemberVocationExperience_ov017_021ccb58
extern "C" ARM void SendPartyMemberVocationExperience_ov017_021ccb58(int memberIndex, int firstVocation) {
	GameState* gameState = GameState::GetInstance();
	GameObject* partyMember = GetPartyMemberBaseByIndex_0200ff1c(gameState, memberIndex);
	if (!partyMember) return;
	unsigned char* memberData = (unsigned char*)func_02053c6c((unsigned char*)partyMember);
	if (!memberData) return;

	void* packetQueue = func_0202ae24();
	Struct_ov017_021ccb58 packet;
	packet.kind_0_ = 0xd;
	packet.memberIndex_10_ = (unsigned short)memberIndex;
	packet.firstVocation_12_ = (unsigned char)firstVocation;
	unsigned char vocationOffset = 0;
	while (vocationOffset < 3) {
		unsigned int experience = *(unsigned int*)(memberData + (vocationOffset + firstVocation) * 4 + 0x138);
		packet.experience_4_[vocationOffset] = experience;
		vocationOffset++;
	}
	QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
