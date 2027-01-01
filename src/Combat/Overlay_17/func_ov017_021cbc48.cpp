#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void SendEnemyLineup_ov017_021cbdcc(void* joinPacket);
extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021cbc48 {
	unsigned short fieldMonsterId_0_;
	unsigned short battleZoneId_2_;
	int unknown_4_;
	unsigned char battleMemberMask_8_;
	signed char ownerObjectIndex_9_;
	unsigned char activeMemberMask_a_;
	unsigned char livingEnemyMask_b_;
	unsigned char surpriseSide_c_;
	short scriptedBattleId_e_;
};

struct Struct_ov017_021cbc48_2 {
	unsigned char kind_0_;
	unsigned char unknown_1_[3];
	unsigned short fieldMonsterId_4_;
	unsigned short battleZoneId_6_;
	int unknown_8_;
	unsigned char battleMemberMask_c_;
	signed char ownerObjectIndex_d_;
	unsigned char activeMemberMask_e_;
	unsigned char livingEnemyMask_f_;
	unsigned char surpriseSide_10_;
	unsigned char unknown_11_;
	short scriptedBattleId_12_;
};

// USA: SendJoinedBattleSetup_ov017_021cbc48
extern "C" ARM void SendJoinedBattleSetup_ov017_021cbc48(Struct_ov017_021cbc48* joinPacket) {
	SendEnemyLineup_ov017_021cbdcc(joinPacket);
	void* packetQueue = func_0202ae24();

	Struct_ov017_021cbc48_2 packet;
	packet.kind_0_ = 0x64;
	packet.fieldMonsterId_4_ = joinPacket->fieldMonsterId_0_;
	packet.battleZoneId_6_ = joinPacket->battleZoneId_2_;
	packet.unknown_8_ = joinPacket->unknown_4_;
	packet.battleMemberMask_c_ = joinPacket->battleMemberMask_8_;
	packet.ownerObjectIndex_d_ = joinPacket->ownerObjectIndex_9_;
	packet.activeMemberMask_e_ = joinPacket->activeMemberMask_a_;
	packet.livingEnemyMask_f_ = joinPacket->livingEnemyMask_b_;
	packet.surpriseSide_10_ = joinPacket->surpriseSide_c_;
	packet.scriptedBattleId_12_ = joinPacket->scriptedBattleId_e_;
	QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
