#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021c8c04 {
	unsigned char kind_0_;
	unsigned char unknown_1_[3];
	int zoneId_4_;
	unsigned short fieldMonsterId_8_;
	unsigned char isFieldMonsterKept_a_;
	unsigned char unknown_b_[9];
};

// USA: SendBattleReturn_ov017_021c8c04
extern "C" ARM void SendBattleReturn_ov017_021c8c04(int fieldMonsterId, int isFieldMonsterKept, int zoneId) {
	Struct_ov017_021c8c04 packet;
	void* packetQueue = func_0202ae24();
	packet.kind_0_ = 0x53;
	packet.fieldMonsterId_8_ = fieldMonsterId;
	packet.isFieldMonsterKept_a_ = isFieldMonsterKept;
	packet.zoneId_4_ = zoneId;
	QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
