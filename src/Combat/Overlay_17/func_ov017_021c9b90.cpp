#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

// USA: SendBattleOwnerChange_ov017_021c9b90
extern "C" ARM void SendBattleOwnerChange_ov017_021c9b90(unsigned short fieldMonsterId, unsigned short memberIndex) {
	void* packetQueue = func_0202ae24();
	unsigned char packet[0x14];
	packet[0] = 0x7b;
	*(unsigned short*)(packet + 4) = fieldMonsterId;
	*(unsigned short*)(packet + 6) = memberIndex;
	QueueOutgoingPacket_0205e330(packetQueue, packet, 0);
}
