#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

// USA: SendFlagChange_ov017_021cdb00
extern "C" ARM void SendFlagChange_ov017_021cdb00(unsigned char flagKind, unsigned short flagIndex, int isSet, unsigned char recipientIndex) {
    void* packetQueue = func_0202ae24();
    unsigned char packet[0x14];
    packet[0] = 0x91;
    unsigned char* body = packet + 4;
    body[0] = recipientIndex;
    body[1] = flagKind;
    *(unsigned short*)(body + 2) = flagIndex;
    *(int*)(body + 4) = isSet;
    QueueOutgoingPacket_0205e330(packetQueue, packet, 0);
}
