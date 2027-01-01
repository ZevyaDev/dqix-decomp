#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021cc198 {
	unsigned char protagonistObjectIndex_0_;
	unsigned char unknown_1_[3];
	int joinResult_4_;
};

struct Struct_ov017_021cc198_2 {
	unsigned char kind_0_;
	unsigned char unknown_1_[3];
	Struct_ov017_021cc198 body_4_;
	unsigned char unknown_c_[8];
};

// USA: SendJoinReply_ov017_021cc198
extern "C" ARM void SendJoinReply_ov017_021cc198(unsigned char protagonistObjectIndex, int joinResult) {
	Struct_ov017_021cc198_2 packet;
	GameState::GetInstance();
	void* packetQueue = func_0202ae24();
	Struct_ov017_021cc198* body = &packet.body_4_;
	packet.kind_0_ = 0x2c;
	body->protagonistObjectIndex_0_ = protagonistObjectIndex;
	body->joinResult_4_ = joinResult;
	QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
