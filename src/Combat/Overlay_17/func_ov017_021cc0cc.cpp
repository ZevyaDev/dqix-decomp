#include <globaldefs.h>
#include "GameState/GameState.h"
#include "std_library_functions.h"

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

extern "C" void* func_0202ae18(void);
extern "C" void* func_0202ae24(void);

struct LocalWireless_0202c1a4;
extern "C" signed char GetOwnProtagonistObjectIndex_0202c1a4(struct LocalWireless_0202c1a4* wireless);
extern "C" void* ConvertMemberNameToGlyphIndices_02052a10(char* member);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021cc0cc {
	unsigned char kind_0_;
	unsigned char unknown_1_[3];
	signed char protagonistObjectIndex_4_;
	unsigned char memberCount_5_;
	char joiningPlayerName_6_[12];
	unsigned char unknown_12_[2];
};

// USA: SendJoinRequest_ov017_021cc0cc
extern "C" ARM void SendJoinRequest_ov017_021cc0cc(void) {
	GameState* gameState = GameState::GetInstance();
	void* wireless = func_0202ae18();
	void* packetQueue = func_0202ae24();
	GameObject* protagonist = gameState->GetProtagonist();
	if (!protagonist) return;

	Struct_ov017_021cc0cc packet;
	packet.kind_0_ = 0x2b;
	packet.protagonistObjectIndex_4_ = GetOwnProtagonistObjectIndex_0202c1a4((struct LocalWireless_0202c1a4*)wireless);
	packet.memberCount_5_ = 1;
	#if defined(jpn)
    const char* protagonistName = protagonist->baseStats_->unk;
#else
    const char* protagonistName = (const char*)ConvertMemberNameToGlyphIndices_02052a10((char*)protagonist);
#endif
	strncpy(packet.joiningPlayerName_6_, protagonistName, sizeof(packet.joiningPlayerName_6_));
	QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
