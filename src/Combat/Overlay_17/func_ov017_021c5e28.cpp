#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

extern "C" void func_0202ae18(void);
extern "C" int IsNotLocalWirelessGuest_0202c508(void);
extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);
extern "C" void* GetBattleJoinTable_0207d78c(void);

struct BattleJoinRecord_0207d7f4 { unsigned short unknown_0_; unsigned short battleZoneId_2_; unsigned int unknown_4_; unsigned int unknown_8_; };
extern "C" void RemoveBattleJoinRecord_0207da7c(BattleJoinRecord_0207d7f4* battleJoinTable, unsigned short battleId);

struct Struct_ov017_021c5e28 {
	unsigned char kind_0_;
	unsigned char unknown_1_[3];
	unsigned char protagonistObjectIndex_4_;
	unsigned char unknown_5_;
	short battleId_6_;
	unsigned char unknown_8_[0xc];
};

// USA: RefuseBattleRequest_ov017_021c5e28
extern "C" ARM void RefuseBattleRequest_ov017_021c5e28(int protagonistObjectIndex, int battleId) {
	func_0202ae18();
	if (IsNotLocalWirelessGuest_0202c508()) {
		void* packetQueue = func_0202ae24();
		struct Struct_ov017_021c5e28 packet;
		packet.kind_0_ = 0x3e;
		packet.protagonistObjectIndex_4_ = (unsigned char)protagonistObjectIndex;
		packet.battleId_6_ = battleId;
		QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
		BattleJoinRecord_0207d7f4* battleJoinTable = (BattleJoinRecord_0207d7f4*)GetBattleJoinTable_0207d78c();
		RemoveBattleJoinRecord_0207da7c(battleJoinTable, (unsigned short)battleId);
	}
}
