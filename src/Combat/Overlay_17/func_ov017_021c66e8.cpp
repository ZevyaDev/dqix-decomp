#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021c6378_2 {
	unsigned char unknown_0_[8];
	unsigned short fieldMonsterId_8_;
};

// USA: SendEncounterMonsterKinds_ov017_021c66e8
extern "C" ARM void SendEncounterMonsterKinds_ov017_021c66e8(char* battle) {
	void* packetQueue = func_0202ae24();
	unsigned char packet[0x14];
	packet[0] = 0x41;
	unsigned char* body = packet + 4;
	Struct_ov017_021c6378_2* battleSetup = *(Struct_ov017_021c6378_2**)(battle + 0x8e18);
	*(unsigned short*)(body + 4) = battleSetup->fieldMonsterId_8_;
	unsigned char* encounter = (unsigned char*)(battle + 0x81b0);
	for (int i = 0; i < (int)(((unsigned int)encounter[1] << 24) >> 30); i++) {
		unsigned char* monsterKindBytes = encounter + i * 8;
		body[0xa] = i;
		*(unsigned short*)(body + 6) = *(unsigned short*)(monsterKindBytes + 0x4e);
		body[8] = monsterKindBytes[0x4d];
		body[9] = monsterKindBytes[0x4c];
		*(int*)(body + 0) = *(int*)(monsterKindBytes + 0x50);
		QueueOutgoingPacket_0205e330(packetQueue, packet, 0);
	}
}
