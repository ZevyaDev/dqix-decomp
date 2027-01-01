#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

extern "C" void* func_0202ae18(void);
struct LocalWireless_0202c1a4;
extern "C" signed char GetOwnProtagonistObjectIndex_0202c1a4(struct LocalWireless_0202c1a4* wireless);
extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

// USA: SendTriggerAreaQueryOrReply_ov017_021d0860
extern "C" ARM void SendTriggerAreaQueryOrReply_ov017_021d0860(int recipientIndex, int isReply, int areaIdOrAcceptance) {
	void* packetQueue = func_0202ae24();
	void* wireless = func_0202ae18();
	unsigned char packet[0x14];
	unsigned char* body = packet + 4;
	body[2] = isReply;
	packet[0] = 0x9a;
	body[0] = recipientIndex;
	signed char protagonistObjectIndex = GetOwnProtagonistObjectIndex_0202c1a4((struct LocalWireless_0202c1a4*)wireless);
	body[1] = protagonistObjectIndex;
	if (body[2] == 0) {
		body[3] = areaIdOrAcceptance;
	} else if (body[2] == 1) {
		body[3] = areaIdOrAcceptance;
	}
	QueueOutgoingPacket_0205e330(packetQueue, packet, 0);
}
