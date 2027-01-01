#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);
extern "C" int GetLeaderObjectIndex_020546a8(void* companion);
extern "C" int GetFollowerIndex_020546bc(void* companion);
extern "C" int GetFollowedObjectIndex_02039860(void* object);
extern "C" int GetFollowLineIndex_02039874(void* object);
extern "C" GameObject* GetCompanionByIndex_0200ff58(GameState* gameState, int index);

struct Struct_ov017_021ce32c {
	unsigned char kind_0_;
	unsigned char unknown_1_[3];
	unsigned short memberIndex_4_;
	unsigned char leaderObjectIndex_6_;
	unsigned char followerIndex_7_;
	unsigned char followedObjectIndex_8_;
	unsigned char followLineIndex_9_;
	unsigned char partyOrderIndex_a_;
	unsigned char unknown_b_[9];
};

// USA: SendCompanionFollowAndOrderIndices_ov017_021ce32c
extern "C" ARM void SendCompanionFollowAndOrderIndices_ov017_021ce32c(int memberIndex) {
#if defined(jpn)
 enum {Enum_ov017_021ce32c_722=0x2c6};
#else
 enum {Enum_ov017_021ce32c_722=0x2d2};
#endif
	void* packetQueue = func_0202ae24();
	GameObject* companion = GetCompanionByIndex_0200ff58(GameState::GetInstance(), memberIndex);
	if (companion == NULL) {
		return;
	}
	Struct_ov017_021ce32c packet;
	packet.kind_0_ = 0x26;
	packet.memberIndex_4_ = memberIndex;
	packet.leaderObjectIndex_6_ = GetLeaderObjectIndex_020546a8(companion);
	packet.followerIndex_7_ = GetFollowerIndex_020546bc(companion);
	packet.followedObjectIndex_8_ = GetFollowedObjectIndex_02039860(companion);
	packet.followLineIndex_9_ = GetFollowLineIndex_02039874(companion);
	packet.partyOrderIndex_a_ = *(unsigned char*)((char*)companion + Enum_ov017_021ce32c_722);
	QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
