#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" unsigned char GetOwnPartyLeaderObjectIndex_020100b0(GameState* gameState);
extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021cc1f8 {
	unsigned char kind_0_;
	char unknown_1_[3];
	unsigned char memberIndex_4_;
	unsigned char gestureCount_5_;
	unsigned char gestureIds_6_[4];
	unsigned char isGestureStopped_a_;
	char unknown_b_[9];
};

// USA: SendMemberGestures_ov017_021cc1f8
extern "C" ARM void SendMemberGestures_ov017_021cc1f8(int memberIndex, const char* gestureIds, int gestureCount, int isGestureStopped) {
	GameState* gameState = GameState::GetInstance();
	if (memberIndex == GetOwnPartyLeaderObjectIndex_020100b0(gameState)) {
		void* packetQueue = func_0202ae24();
		struct Struct_ov017_021cc1f8 packet;
		packet.kind_0_ = 5;
		packet.memberIndex_4_ = (unsigned char)memberIndex;
		int i;
		for (i = 0; i < gestureCount; i++) {
			packet.gestureIds_6_[i] = gestureIds[i];
		}
		packet.gestureCount_5_ = (unsigned char)gestureCount;
		packet.isGestureStopped_a_ = (unsigned char)isGestureStopped;
		QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
	}
}
