#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

// USA: SendFieldMonsterDespawn_ov017_021c9544
extern "C" ARM void SendFieldMonsterDespawn_ov017_021c9544(int zoneId, int slotIndex, int monsterId, int targetObjectIndex) {
	void* packetQueue = func_0202ae24();
	unsigned char packet[0x14];
	unsigned char* payload = packet + 4;
	unsigned char slotByte = payload[3];
	unsigned char slotBits = (unsigned char)slotIndex;
	signed char targetBits = (signed char)targetObjectIndex;
	slotByte = (slotByte & ~0xf) | (slotBits & 0xf);
	payload[3] = slotByte;
	signed char slotAndTargetByte = *(signed char*)&payload[3];
	packet[0] = 0x86;
	slotAndTargetByte = (slotAndTargetByte & ~0xf0) | ((targetBits & 0xf) << 4);
	*(short*)payload = (short)zoneId;
	payload[3] = slotAndTargetByte;
	QueueOutgoingPacket_0205e330(packetQueue, packet, 0);
}
