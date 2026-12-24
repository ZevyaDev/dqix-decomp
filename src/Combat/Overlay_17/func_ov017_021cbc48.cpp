#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void func_ov017_021cbdcc(void* arg0);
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
	unsigned char unknown_0_;
	unsigned char unknown_1_[3];
	unsigned short unknown_4_;
	unsigned short unknown_6_;
	int unknown_8_;
	unsigned char unknown_c_;
	signed char unknown_d_;
	unsigned char unknown_e_;
	unsigned char unknown_f_;
	unsigned char unknown_10_;
	unsigned char unknown_11_;
	short unknown_12_;
};

// USA: func_ov017_021cbc48
extern "C" ARM void func_ov017_021cbc48(Struct_ov017_021cbc48* arg0) {
	func_ov017_021cbdcc(arg0);
	void* var0 = func_0202ae24();

	Struct_ov017_021cbc48_2 var1;
	var1.unknown_0_ = 0x64;
	var1.unknown_4_ = arg0->fieldMonsterId_0_;
	var1.unknown_6_ = arg0->battleZoneId_2_;
	var1.unknown_8_ = arg0->unknown_4_;
	var1.unknown_c_ = arg0->battleMemberMask_8_;
	var1.unknown_d_ = arg0->ownerObjectIndex_9_;
	var1.unknown_e_ = arg0->activeMemberMask_a_;
	var1.unknown_f_ = arg0->livingEnemyMask_b_;
	var1.unknown_10_ = arg0->surpriseSide_c_;
	var1.unknown_12_ = arg0->scriptedBattleId_e_;
	QueueOutgoingPacket_0205e330(var0, &var1, 0);
}
