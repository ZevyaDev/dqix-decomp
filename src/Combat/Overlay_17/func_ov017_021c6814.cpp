#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" int GetProtagonistObjectIndex_020100a8(GameState* gameState);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021c6814 {
	unsigned char windowId_0_;
	unsigned char commandType_1_;
	unsigned char enemyTargetGroupIndex_2_;
	unsigned char enemyTargetCombatantIndex_3_;
	signed char targetMemberIndex_4_;
	unsigned char unknown_5_;
	unsigned short itemId_6_;
	unsigned short actionId_8_;
};

struct Struct_ov017_021c6814_2 {
	unsigned short fieldMonsterId_0_;
	unsigned short memberIndex_2_;
	unsigned short itemId_4_;
	unsigned short actionId_6_;
	signed char targetMemberIndex_8_;
	unsigned char windowId_9_;
	unsigned char commandType_a_;
	unsigned char enemyTargetGroupIndex_b_;
	unsigned char enemyTargetCombatantIndex_c_;
	unsigned char isInputDone_d_0_:1;
	unsigned char isCommandLocked_d_1_:1;
	unsigned char senderIndex_d_2_:6;
	signed char recipientIndex_e_;
	unsigned char unknown_f_;
};

struct Struct_ov017_021c6814_3 {
	unsigned char kind_0_;
	unsigned char unknown_1_[3];
	Struct_ov017_021c6814_2 body_4_;
};

// USA: SendPartyMemberCommand_ov017_021c6814
extern "C" ARM void SendPartyMemberCommand_ov017_021c6814(unsigned short fieldMonsterId, unsigned short memberIndex, Struct_ov017_021c6814* command, unsigned char isInputDone, signed char recipientIndex, unsigned char isCommandLocked) {
	void* packetQueue = func_0202ae24();
	Struct_ov017_021c6814_3 packet;
	Struct_ov017_021c6814_2* body = &packet.body_4_;
	GameState* gameState = GameState::GetInstance();

	packet.kind_0_ = 0x42;
	body->fieldMonsterId_0_ = fieldMonsterId;
	body->memberIndex_2_ = memberIndex;
	body->windowId_9_ = command->windowId_0_;
	body->commandType_a_ = command->commandType_1_;
	body->enemyTargetGroupIndex_b_ = command->enemyTargetGroupIndex_2_;
	body->enemyTargetCombatantIndex_c_ = command->enemyTargetCombatantIndex_3_;
	body->itemId_4_ = command->itemId_6_;
	body->targetMemberIndex_8_ = command->targetMemberIndex_4_;
	body->actionId_6_ = command->actionId_8_;
	body->isInputDone_d_0_ = isInputDone;

	body->senderIndex_d_2_ = GetProtagonistObjectIndex_020100a8(gameState);
	body->recipientIndex_e_ = recipientIndex;
	body->isCommandLocked_d_1_ = isCommandLocked;

	QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
